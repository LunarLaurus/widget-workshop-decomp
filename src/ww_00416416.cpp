// 0x00416416 MATCH flags=-3 -r- size=22
// Names are guesses from addresses.

#pragma pack(1)
struct S_00416416 {
    char pad[0x103];
    short value;
};

int fn_00416416(S_00416416* p)
{
    return p->value != 0;
}
