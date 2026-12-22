// Widget Workshop - wave 9: genuine C++ short leaves rebuilt 1:1.
//
// Build (Borland C++ 5.5.1 command-line tools, staged outside every repo):
//   bcc32 -c -3 -o wave9.obj wave9_borland_accessors.cpp
//   ilink32 /Tpd /c /aa /Gn noeh32.lib import32.lib cw32.lib, ww9.dll,, wave9.obj,,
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

// --- shifted-index field expressions ---------------------------------------
struct W9I2 { char pad[2];  int v; };
extern "C" __declspec(dllexport) int ww9_scale4_i2(W9I2* p, int i) { return (i * 4) + p->v; }
extern "C" __declspec(dllexport) int ww9_scale8_i2(W9I2* p, int i) { return (i * 8) + p->v; }

// --- int field at +0, branch bool -----------------------------------------
struct W9I0 { char pad[0]; int v; };
extern "C" __declspec(dllexport) int ww9_i0_branch(W9I0* p) { if (p->v != 0) return 0; return 1; }

// --- short constant leaf (__stdcall ret 4) --------------------------------
extern "C" __declspec(dllexport) short ww9_short_const1() { return (short)1; }

// --- __stdcall constant-zero leaves (ret 4 / ret 0x18) ----------------------
extern "C" __declspec(dllexport) int __stdcall ww9_std1_ret0(int a0) { return 0; }
extern "C" __declspec(dllexport) int __stdcall ww9_std6_ret0(int a0, int a1, int a2, int a3, int a4, int a5) { return 0; }

// --- char / unsigned-char field at +0x3a, local-based bool -----------------
struct W9C58  { char pad[0x3a]; char v; };
struct W9UC58 { char pad[0x3a]; unsigned char v; };
extern "C" __declspec(dllexport) char ww9_c58_bool0(W9C58* p)  { char r = 1; if (p->v == 0) r--; return r; }
extern "C" __declspec(dllexport) char ww9_uc58_bool2(W9UC58* p) { char r = 1; if (p->v != 2) r--; return r; }

// --- int field at +0x38, store argument then return 1 ----------------------
struct W9I56 { char pad[0x38]; int v; };
extern "C" __declspec(dllexport) int ww9_store_i56_ret1(W9I56* q, int a) { q->v = a; return 1; }

// --- int field at +0x60, -1 via decrement of a zero local ------------------
struct W9I60 { char pad[0x60]; int v; };
extern "C" __declspec(dllexport) int ww9_i60_dec_m1(W9I60* p) { int r = 0; if (p->v) r--; return r; }

// --- int field at +0x34, reversed-order stores ----------------------------
struct W9I52 { char pad[0x34]; int v; };
extern "C" __declspec(dllexport) void ww9_store_i52_rev(int a, W9I52* q) { q->v = a; }
extern "C" __declspec(dllexport) void ww9_store_i52_zero(int a, W9I52* q) { q->v = 0; }
