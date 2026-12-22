// Widget Workshop - wave 5: genuine C++ short accessors rebuilt 1:1.
//
// Build (Borland C++ 5.5.1 command-line tools, staged outside every repo):
//   bcc32 -c -3 -o wave5.obj wave5_borland_accessors.cpp
//   ilink32 /Tpd /c /aa /Gn noeh32.lib import32.lib cw32.lib, ww5.dll,, wave5.obj,,
//
// Optimization is deliberately OFF. `-3` targets 386 instructions and the
// default no-optimization codegen keeps the standard 55 8B EC / 5D C3 frame;
// -O2 collapses these leaves to a bare `ret` and would match nothing.
// `extern "C"` plus __declspec(dllexport) keeps every leaf in the PE export
// table with an undecorated name so each body can be hashed by exact symbol.
//
// These are measured shapes, not recovered declarations. Each body is one
// byte sequence observed by direct recomputation at the committed inventory
// RVAs listed in REPORT.md. No private bytes, key or licence material is
// embedded here. Exact original point release is unverified (see REPORT.md):
// these are reproduction-level matches under the staged compiler family.

struct WwPair  { int a; int b; };
struct WwTrio  { int a; int b; int c; };
struct WwQuad  { int a; int b; int c; int d; };
struct WwShort { char pad[8]; short v; };
struct WwByte13E { char pad[0x13e]; char v; };
struct WwByte55 { char pad[0x55]; char v; };

// int constant returns
extern "C" __declspec(dllexport) int ww_int_one()  { return 1; }
extern "C" __declspec(dllexport) int ww_int_two()  { return 2; }
extern "C" __declspec(dllexport) int ww_int3()     { return 3; }
extern "C" __declspec(dllexport) int ww_int4()     { return 4; }
extern "C" __declspec(dllexport) int ww_int8()     { return 8; }

// pointer/struct field accessors
extern "C" __declspec(dllexport) int ww_deref_int(int* p) { return *p; }
extern "C" __declspec(dllexport) int ww_field4(WwPair* p) { return p->b; }
extern "C" __declspec(dllexport) int ww_field8(WwTrio* p) { return p->c; }
extern "C" __declspec(dllexport) int ww_field12(WwQuad* p) { return p->d; }
extern "C" __declspec(dllexport) short ww_short8(WwShort* p) { return p->v; }
extern "C" __declspec(dllexport) short ww_short_deref(short* p) { return *p; }
extern "C" __declspec(dllexport) char ww_byte0(char* p) { return *p; }
extern "C" __declspec(dllexport) char ww_byte55(WwByte55* p) { return p->v; }
extern "C" __declspec(dllexport) char ww_byte13e(WwByte13E* p) { return p->v; }

// void stores
extern "C" __declspec(dllexport) void ww_setzero(int* p) { *p = 0; }
extern "C" __declspec(dllexport) void ww_store_a(WwPair* q, int a) { q->a = a; }
extern "C" __declspec(dllexport) void ww_store_b(WwPair* q, int a) { q->b = a; }
