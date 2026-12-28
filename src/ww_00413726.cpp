// 0x00413726 MATCH flags=-3 -r- -O1 -Ov size=94
// Written from decompiler output by reddington-x86gate rounds --drafts. Names are guesses from addresses.
#pragma pack(1)
struct S_00413726_iVar1 { char pad0[8]; int f8; char padc[4]; int f10; };
#pragma pack()
#pragma pack(1)
struct S_00413726_param_1 { char pad0[40]; int f28; };
#pragma pack()
struct V_00413726_DAT_004a26e0 { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(); virtual int v10(); virtual int v11(); virtual int v12(int, int); };
extern int g_004a26e0;
extern int g_004a26dc;

void fn_00413726(int param_1)
{
    int v0;

    for (v0 = ((S_00413726_param_1 *)param_1)->f28; v0 != 0; ((V_00413726_DAT_004a26e0 *)g_004a26e0)->v12(0x14 + v0, 0x10), v0 = ((S_00413726_iVar1 *)v0)->f8) {
        ((S_00413726_iVar1 *)v0)->f10 = ((V_00413726_DAT_004a26e0 *)g_004a26e0)->v5() - g_004a26dc;
    }
}
