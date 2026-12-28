// 0x00439b64 MATCH flags=-3 -r- -O1 -Ov size=35
// The last argument is a structure of two words passed by value; its name and members are guesses.
struct Pair { long x, y; Pair(const Pair& o) : x(o.x), y(o.y) {} };
struct S_00439b64_param_1;
#pragma pack(1)
struct S_00439b64_param_1 { char pad0[16]; int f10; };
#pragma pack()
extern void fn_004279e2(int, Pair);

int fn_00439b64(S_00439b64_param_1 *param_1, int param_2, int param_3, int param_4)
{
    fn_004279e2(param_1->f10, *(Pair *)&param_3);
}
