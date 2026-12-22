// 0x0041d2bd MATCH flags=-3 -r- size=217
// refs: 0x0043d0b3 0x0043d0a9 0x004246be 0x00422a47, 0x00482850 operator delete, data 0x00491e58 0x00491df4 0x004a2848 0x004a273c 0x004a4330
struct Obj;  // GUESS
struct Vt { void* s[3]; void (*f3)(Obj*); };  // GUESS
#pragma pack(1)
struct Obj { Vt* vt; char pad_04[0xa]; char* records; unsigned short count; };  // GUESS: records of 10 bytes
#pragma pack()
extern char g_00491e58[];
extern int g_00491df4;
extern int g_004a2848;
extern void* g_004a273c;
extern int* g_004a4330;
extern char fn_0043d0b3(char*);  // GUESS
extern char* fn_0043d0a9(char*);  // GUESS
extern void fn_004246be(int, char*);  // GUESS
extern void fn_00422a47(void*, int);  // GUESS: releases a shared object
extern void fn_00482850(void*);  // GUESS: operator delete
void fn_0041d2bd(Obj* p, int flags)  // GUESS: destructor with a delete flag
{
    unsigned short i;
    char* t;
    --*g_004a4330;
    if (p) {
        p->vt = (Vt*)(long)g_00491e58;  // NOTE: the (long) cast reproduces mov eax,imm; mov edx,p; mov [edx],eax
        p->vt->f3(p);
        if (p->records) {
            for (i = 0; i < p->count; i++) {
                if (fn_0043d0b3(p->records + i * 10))
                    fn_004246be(g_004a2848, fn_0043d0a9(p->records + i * 10));
            }
            t = p->records;
            fn_00482850(t);
        }
        --g_00491df4;
        if (g_00491df4 == 0) {
            ++*g_004a4330;
            fn_00422a47(g_004a273c, 3);
        }
        if (flags & 1)
            fn_00482850(p);
    }
}
