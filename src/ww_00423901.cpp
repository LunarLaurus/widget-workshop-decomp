// 0x00423901 MATCH flags=-3 -r- size=28
// Names are guesses from addresses.

struct S_00423901 {
    int f0;
    char* items;
    char pad[0x20];
    char* data;
};

void fn_00423901(S_00423901* p, char* data)
{
    p->data = data;
    p->items = data + 0x135c;
}
