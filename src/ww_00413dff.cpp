// 0x00413dff MATCH flags=-3 -r- size=11
struct S
{
    int f0;
    int f4;
    int f8;
    int fc;
    int fn_00413dff();
};

int S::fn_00413dff()
{
    return fc;
}
