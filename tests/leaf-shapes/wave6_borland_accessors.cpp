// Widget Workshop - wave 6: genuine C++ short accessors rebuilt 1:1.
//
// Build (Borland C++ 5.5.1 command-line tools, staged outside every repo):
//   bcc32 -c -3 -o wave6.obj wave6_borland_accessors.cpp
//   ilink32 /Tpd /c /aa /Gn noeh32.lib import32.lib cw32.lib, ww6.dll,, wave6.obj,,
//
// Optimization is deliberately OFF. `-3` targets 386 instructions and the
// default no-optimization codegen keeps the standard 55 8B EC / 5D C3 frame.
// `-O2` collapses these leaves and matches none of the measured bodies.
// `#pragma pack(1)` places each member at the measured byte offset; it changes
// only struct layout, never the generated accessor instructions.
//
// Every body below is an ordinary C++ function whose bytecode the staged
// compiler emits byte-identically to the private WIDGET.EXE at the RVAs
// recorded in REPORT.md. These are measured shapes, not recovered source
// declarations. No private bytes, keys or licence material is embedded here.
// The exact original Borland point release is unverified: these are
// reproduction-level matches under the staged compiler family.

#pragma pack(1)

// ---------------------------------------------------------------------------
// int field accessors (member at the byte offset in the type name)
// ---------------------------------------------------------------------------
struct WwI1   { char pad[1];   int v; };
struct WwI10  { char pad[10];  int v; };
struct WwI36  { char pad[36];  int v; };
struct WwI43  { char pad[43];  int v; };
struct WwI60  { char pad[60];  int v; };
struct WwI75  { char pad[75];  int v; };
struct WwI148 { char pad[148]; int v; };
struct WwI334 { char pad[334]; int v; };

extern "C" __declspec(dllexport) int ww_if_1(WwI1* p)     { return p->v; }
extern "C" __declspec(dllexport) int ww_if_10(WwI10* p)   { return p->v; }
extern "C" __declspec(dllexport) int ww_if_36(WwI36* p)   { return p->v; }
extern "C" __declspec(dllexport) int ww_if_43(WwI43* p)   { return p->v; }
extern "C" __declspec(dllexport) int ww_if_60(WwI60* p)   { return p->v; }
extern "C" __declspec(dllexport) int ww_if_75(WwI75* p)   { return p->v; }
extern "C" __declspec(dllexport) int ww_if_148(WwI148* p) { return p->v; }
extern "C" __declspec(dllexport) int ww_if_334(WwI334* p) { return p->v; }

// ---------------------------------------------------------------------------
// short field accessors
// ---------------------------------------------------------------------------
struct WwS10 { char pad[10]; short v; };
struct WwS18 { char pad[18]; short v; };
struct WwS40 { char pad[40]; short v; };

extern "C" __declspec(dllexport) short ww_sf_10(WwS10* p) { return p->v; }
extern "C" __declspec(dllexport) short ww_sf_18(WwS18* p) { return p->v; }
extern "C" __declspec(dllexport) short ww_sf_40(WwS40* p) { return p->v; }

// ---------------------------------------------------------------------------
// char field accessors (small disp8 and large disp32 offsets)
// ---------------------------------------------------------------------------
struct WwC8   { char pad[8];   char v; };
struct WwC12  { char pad[12];  char v; };
struct WwC16  { char pad[16];  char v; };
struct WwC20  { char pad[20];  char v; };
struct WwC27  { char pad[27];  char v; };
struct WwC42  { char pad[42];  char v; };
struct WwC256 { char pad[256]; char v; };
struct WwC258 { char pad[258]; char v; };
struct WwC407 { char pad[407]; char v; };
struct WwC408 { char pad[408]; char v; };
struct WwC409 { char pad[409]; char v; };
struct WwC410 { char pad[410]; char v; };

extern "C" __declspec(dllexport) char ww_cf_8(WwC8* p)     { return p->v; }
extern "C" __declspec(dllexport) char ww_cf_12(WwC12* p)   { return p->v; }
extern "C" __declspec(dllexport) char ww_cf_16(WwC16* p)   { return p->v; }
extern "C" __declspec(dllexport) char ww_cf_20(WwC20* p)   { return p->v; }
extern "C" __declspec(dllexport) char ww_cf_27(WwC27* p)   { return p->v; }
extern "C" __declspec(dllexport) char ww_cf_42(WwC42* p)   { return p->v; }
extern "C" __declspec(dllexport) char ww_cf_256(WwC256* p) { return p->v; }
extern "C" __declspec(dllexport) char ww_cf_258(WwC258* p) { return p->v; }
extern "C" __declspec(dllexport) char ww_cf_407(WwC407* p) { return p->v; }
extern "C" __declspec(dllexport) char ww_cf_408(WwC408* p) { return p->v; }
extern "C" __declspec(dllexport) char ww_cf_409(WwC409* p) { return p->v; }
extern "C" __declspec(dllexport) char ww_cf_410(WwC410* p) { return p->v; }

// ---------------------------------------------------------------------------
// void stores - argument to an int field, and constant zero to an int field
// ---------------------------------------------------------------------------
struct WwSt8  { char pad[8];  int v; };
struct WwSt10 { char pad[10]; int v; };
struct WwSt14 { char pad[14]; int v; };
struct WwZ4   { char pad[4];  int v; };
struct WwZ8   { char pad[8];  int v; };

extern "C" __declspec(dllexport) void ww_st_8(WwSt8* q, int a)   { q->v = a; }
extern "C" __declspec(dllexport) void ww_st_10(WwSt10* q, int a) { q->v = a; }
extern "C" __declspec(dllexport) void ww_st_14(WwSt14* q, int a) { q->v = a; }
extern "C" __declspec(dllexport) void ww_stc_0_4(WwZ4* q)        { q->v = 0; }
extern "C" __declspec(dllexport) void ww_stc_0_8(WwZ8* q)        { q->v = 0; }

// ---------------------------------------------------------------------------
// other short leaves
// ---------------------------------------------------------------------------
extern "C" __declspec(dllexport) int ww_c5()   { return 5; }
extern "C" __declspec(dllexport) int ww_c336() { return 336; }
extern "C" __declspec(dllexport) int* ww_ret_p1(int* p) { return p + 1; }
