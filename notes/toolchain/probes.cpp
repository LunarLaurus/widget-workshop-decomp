// Test functions for check_switches.py. Written for this test from what the exe does; every name is a guess.
// Each comment gives the address and the size of the function in the exe that must come out equal.
extern "C" int __stdcall GetTickCount();
extern "C" int __stdcall MulDiv(int, int, int);
extern "C" int __stdcall Win1(int);
extern "C" int __stdcall Win2(int, int);
extern char g1; extern int g2;
void f1(); void f2(); void* get(); void del(void*);

struct T { char pad[0x1a4]; int v; };
struct Host { int member(); };
int Host::member() { int x = ((T*)get())->v; return x; }                                    // 0x464bab 24 MFC

void stub() { if (g1) { f1(); f2(); } }                                                     // 0x440823 20 game

void closing() { if (g2) { Win1(g2); g2 = 0; } }                                            // 0x43ed89 28 game

int* local() { int* p = *(int**)get(); return p; }                                          // 0x46c933 16 MFC

int ticks(int a) { return (unsigned)GetTickCount() + (unsigned)MulDiv(a, 1000, 11025); }    // 0x43f881 36 game

struct S { char pad[0x3a]; char v; };
char flag(S* p) { return p->v ? 1 : 0; }                                                    // 0x44ebe5 17 game

struct O { virtual void a(); virtual ~O(); };
void destroy(O* p) { delete p; }                                                            // 0x464b40 90 MFC

struct Node { Node* next; unsigned hash; void* key; void* val; };
struct Map { int vt; Node** table; unsigned size; void next(Node*& pos, void*& k, void*& v) const; };
void Map::next(Node*& pos, void*& k, void*& v) const                                        // 0x46bc97 169 MFC
{
    Node* n = pos;
    if (n == (Node*)-1) {
        for (unsigned b = 0; b < size; b++)
            if ((n = table[b]) != 0) break;
    }
    Node* nx;
    if ((nx = n->next) == 0) {
        for (unsigned b = n->hash + 1; b < size; b++)
            if ((nx = table[b]) != 0) break;
    }
    pos = nx; k = n->key; v = n->val;
}

struct Fr { char pad[0x9c]; int count; int* list; void end(); };
void Fr::end()                                                                              // 0x475ec2 142 MFC
{
    if (count == 0 || --count != 0) return;
    if (list == 0) return;
    for (int i = 0; list[i] != 0; i++)
        if (Win1(list[i])) Win2(list[i], 1);
    del(list);
    list = 0;
}
