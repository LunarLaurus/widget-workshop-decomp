// Widget Workshop - wave 7: genuine C++ short accessors rebuilt 1:1.
//
// Build (Borland C++ 5.5.1 command-line tools, staged outside every repo):
//   bcc32 -c -3 -o wave7.obj wave7_borland_accessors.cpp
//   ilink32 /Tpd /c /aa /Gn noeh32.lib import32.lib cw32.lib, ww7.dll,, wave7.obj,,
//
// Optimization is deliberately OFF. `-3` targets 386 instructions and the
// default no-optimization codegen keeps the standard 55 8B EC / 5D C3 frame.
// `-O2` collapses these leaves and matches none of the measured bodies.
// `#pragma pack(1)` places each member at the measured byte offset; it changes
// only struct layout, never the emitted accessor instructions.
//
// Every body below is an ordinary C++ function whose bytecode the staged
// compiler emits byte-identically to the private WIDGET.EXE at the RVAs
// recorded in REPORT.md. These are measured shapes, not recovered source
// declarations. No private bytes, keys or licence material is embedded here.
// The exact original Borland point release is unverified: these are
// reproduction-level matches under the staged compiler family.

#pragma pack(1)

// ---------------------------------------------------------------------------
// int constant returns - measured immediate values
// ---------------------------------------------------------------------------
extern "C" __declspec(dllexport) int ww7_c0(){ return 0x493fe0; }
extern "C" __declspec(dllexport) int ww7_c1(){ return 0x4945f4; }
extern "C" __declspec(dllexport) int ww7_c2(){ return 0x49488c; }
extern "C" __declspec(dllexport) int ww7_c3(){ return 0x494b0d; }
extern "C" __declspec(dllexport) int ww7_c4(){ return 0x494c95; }
extern "C" __declspec(dllexport) int ww7_c5(){ return 0x495281; }
extern "C" __declspec(dllexport) int ww7_c6(){ return 0x49c698; }
extern "C" __declspec(dllexport) int ww7_c7(){ return 0x49cd2c; }
extern "C" __declspec(dllexport) int ww7_c8(){ return 0x49cffc; }
extern "C" __declspec(dllexport) int ww7_c9(){ return 0x49d398; }
extern "C" __declspec(dllexport) int ww7_c10(){ return 0x49d460; }
extern "C" __declspec(dllexport) int ww7_c11(){ return 0x49d48c; }
extern "C" __declspec(dllexport) int ww7_c12(){ return 0x49d4c2; }
extern "C" __declspec(dllexport) int ww7_c13(){ return 0x49d51f; }
extern "C" __declspec(dllexport) int ww7_c14(){ return 0x49d860; }
extern "C" __declspec(dllexport) int ww7_c15(){ return 0x49d954; }
extern "C" __declspec(dllexport) int ww7_c16(){ return 0x49da18; }
extern "C" __declspec(dllexport) int ww7_c17(){ return 0x49db80; }
extern "C" __declspec(dllexport) int ww7_c18(){ return 0x49e04c; }
extern "C" __declspec(dllexport) int ww7_c19(){ return 0x49e158; }
extern "C" __declspec(dllexport) int ww7_c20(){ return 0x49e21c; }
extern "C" __declspec(dllexport) int ww7_c21(){ return 0x49e2e8; }
extern "C" __declspec(dllexport) int ww7_c22(){ return 0x49e301; }
extern "C" __declspec(dllexport) int ww7_c23(){ return 0x49e322; }
extern "C" __declspec(dllexport) int ww7_c24(){ return 0x49e650; }
extern "C" __declspec(dllexport) int ww7_c25(){ return 0x49e694; }
extern "C" __declspec(dllexport) int ww7_c26(){ return 0x49e8c4; }
extern "C" __declspec(dllexport) int ww7_c27(){ return 0x49eb2c; }
extern "C" __declspec(dllexport) int ww7_c28(){ return 0x49f4b0; }
extern "C" __declspec(dllexport) int ww7_c29(){ return 0x49f6f6; }
extern "C" __declspec(dllexport) int ww7_c30(){ return 0x4a0151; }
extern "C" __declspec(dllexport) int ww7_c31(){ return 0x4a016a; }
extern "C" __declspec(dllexport) int ww7_c32(){ return 0x4a0268; }
extern "C" __declspec(dllexport) int ww7_c33(){ return 0x4a0289; }
extern "C" __declspec(dllexport) int ww7_c34(){ return 0x4a02f3; }
extern "C" __declspec(dllexport) int ww7_c35(){ return 0x4a030c; }
extern "C" __declspec(dllexport) int ww7_c36(){ return 0x4a0325; }
extern "C" __declspec(dllexport) int ww7_c37(){ return 0x4a0387; }
extern "C" __declspec(dllexport) int ww7_c38(){ return 0x4a03a0; }
extern "C" __declspec(dllexport) int ww7_c39(){ return 0x4a03b9; }
extern "C" __declspec(dllexport) int ww7_c40(){ return 0x4a03d2; }
extern "C" __declspec(dllexport) int ww7_c41(){ return 0x4a03eb; }
extern "C" __declspec(dllexport) int ww7_c42(){ return 0x4a0404; }
extern "C" __declspec(dllexport) int ww7_c43(){ return 0x6e6e6f63; }

// ---------------------------------------------------------------------------
// pointer arithmetic and an immediate mask
// ---------------------------------------------------------------------------
extern "C" __declspec(dllexport) int* ww7_p2(int* p){ return p+2; }
extern "C" __declspec(dllexport) int* ww7_p5(int* p){ return p+5; }
extern "C" __declspec(dllexport) int* ww7_p6(int* p){ return p+6; }
extern "C" __declspec(dllexport) int* ww7_p9(int* p){ return p+9; }
extern "C" __declspec(dllexport) int ww7_or0(int a){ return a | 0xff000000; }

// ---------------------------------------------------------------------------
// sign-extending char getter and short getters at odd offsets
// ---------------------------------------------------------------------------
struct W7SX24 { char pad[24]; signed char v; };
extern "C" __declspec(dllexport) int ww7_sx24(W7SX24* p){ return p->v; }
struct W7SH25 { char pad[25]; short v; };
extern "C" __declspec(dllexport) short ww7_sh25(W7SH25* p){ return p->v; }
struct W7SH83 { char pad[83]; short v; };
extern "C" __declspec(dllexport) short ww7_sh83(W7SH83* p){ return p->v; }

// ---------------------------------------------------------------------------
// constant stores to char / int fields
// ---------------------------------------------------------------------------
struct W7CS20 { char pad[20]; char v; };
extern "C" __declspec(dllexport) void ww7_cs20_0(W7CS20* q){ q->v = 0; }
struct W7CS42 { char pad[42]; char v; };
extern "C" __declspec(dllexport) void ww7_cs42_0(W7CS42* q){ q->v = 0; }
struct W7IS1148 { char pad[1148]; int v; };
extern "C" __declspec(dllexport) void ww7_is1148_1(W7IS1148* q){ q->v = 1; }

// ---------------------------------------------------------------------------
// struct copy of two int fields
// ---------------------------------------------------------------------------
struct W7D { char pad[0]; int a; int b; };
extern "C" __declspec(dllexport) void ww7_cp(W7D* d, W7D* s){ *d = *s; }
