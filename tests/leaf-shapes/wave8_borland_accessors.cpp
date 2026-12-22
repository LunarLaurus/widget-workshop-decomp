// Widget Workshop - wave 8: genuine C++ short leaves rebuilt 1:1.
//
// Build (Borland C++ 5.5.1 command-line tools, staged outside every repo):
//   bcc32 -c -3 -o wave8.obj wave8_borland_accessors.cpp
//   ilink32 /Tpd /c /aa /Gn noeh32.lib import32.lib cw32.lib, ww8.dll,, wave8.obj,,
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
// setcc field / argument comparisons (return int 0 or 1)
// ---------------------------------------------------------------------------
struct W8S8   { char pad[8];   short v; };
struct W8S259 { char pad[259]; short v; };
struct W8I0   { char pad[0];   int v; };
struct W8UC57 { char pad[57];  unsigned char v; };

extern "C" __declspec(dllexport) int ww8_s_eq8(W8S8* p)      { return p->v == 0; }
extern "C" __declspec(dllexport) int ww8_i_ne0(W8I0* p)      { return p->v != 0; }
extern "C" __declspec(dllexport) int ww8_s_ne259(W8S259* p)  { return p->v != 0; }
extern "C" __declspec(dllexport) int ww8_arg_eq_field8(W8S8* p, short a) { return a == p->v; }
extern "C" __declspec(dllexport) int ww8_uc_eq57(W8UC57* p)  { return p->v == 2; }
extern "C" __declspec(dllexport) int ww8_uc_lt57(W8UC57* p)  { return p->v < 2; }
extern "C" __declspec(dllexport) int ww8_uc_ne57(W8UC57* p)  { return p->v != 2; }

// ---------------------------------------------------------------------------
// argument branch idioms
// ---------------------------------------------------------------------------
extern "C" __declspec(dllexport) int ww8_arg_if0(int a)  { if (a == 0) return 0; else return 1; }
extern "C" __declspec(dllexport) void ww8_void_if0(int a) { if (a == 0) return; }
extern "C" __declspec(dllexport) int ww8_arg_cm1(int a)  { if (a == -1) return -1; return a; }
extern "C" __declspec(dllexport) int ww8_arg_xor2(int a) { int r = a; if (!r) return 0; return r; }

// ---------------------------------------------------------------------------
// field branch idioms
// ---------------------------------------------------------------------------
struct W8I4   { char pad[4];   int v; };
struct W8I148 { char pad[148]; int v; };

extern "C" __declspec(dllexport) int ww8_i_if4(W8I4* p)    { if (p->v == 0) return 0; else return 1; }
extern "C" __declspec(dllexport) int ww8_i_if148(W8I148* p) { if (p->v) return 1; else return 0; }

// ---------------------------------------------------------------------------
// scaled short-index field expression
// ---------------------------------------------------------------------------
struct W8P14 { char pad[14]; int v; };
extern "C" __declspec(dllexport) int ww8_scaled10(W8P14* p, unsigned short i) { return i * 10 + p->v; }
