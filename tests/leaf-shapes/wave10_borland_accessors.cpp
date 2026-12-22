// Widget Workshop - wave 10: genuine C++ short leaves rebuilt 1:1.
//
// Build (Borland C++ 5.5.1 command-line tools, staged outside every repo):
//   bcc32 -c -3 -o wave10.obj wave10_borland_accessors.cpp
//   ilink32 /Tpd /c /aa /Gn noeh32.lib import32.lib cw32.lib, ww10.dll,, wave10.obj,,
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

// --- argument copied to a local, then tested --------------------------------
extern "C" __declspec(dllexport) int ww10_arg_local_bool(int a)
{
    int b = a;
    if (!a) return 0;
    return b;
}

// --- scaled unsigned-short index into an int field ---------------------------
struct W10Index { char pad[0xc]; int v; };
extern "C" __declspec(dllexport) int ww10_index_field(W10Index* p, unsigned short i)
{
    return (i - 1) * 12 + p->v + 4;
}

// --- conditional -1 via OR with -1, else return pointer ----------------------
struct W10OrM1 { char pad[0x4]; int v; };
extern "C" __declspec(dllexport) int ww10_or_m1(int a, int b, W10OrM1* p)
{
    if (p->v == 1) return -1;
    return (int)p;
}

// --- integer field widened to double (fild) at +0x142 ------------------------
struct W10Fild { char pad[0x142]; int v; };
extern "C" __declspec(dllexport) double ww10_fild_142(W10Fild* p)
{
    return (double)p->v;
}

// --- double field (fld qword) at +0x146 --------------------------------------
struct W10FldDouble { char pad[0x146]; double v; };
extern "C" __declspec(dllexport) double ww10_fld_double_146(W10FldDouble* p)
{
    return p->v;
}

// --- argument zero-branch returning a measured constant ----------------------
extern "C" __declspec(dllexport) int ww10_arg_zero_branch(int a)
{
    if (!a) return 0x4a0ad4;
    return a;
}

// --- unsigned-char bit test at +0x50, zero on set -----------------------------
struct W10BitTest { char pad[0x50]; unsigned char v; };
extern "C" __declspec(dllexport) int ww10_bittest_zero(W10BitTest* p)
{
    if (p->v & 1) return 0;
    return p->v;
}

// --- one-level pointer chain: int at [p+0x2c]->[+0x18] ------------------------
struct W10Inner { char pad[0x18]; int v; };
struct W10Outer { char pad[0x2c]; W10Inner* a; };
extern "C" __declspec(dllexport) int ww10_ptr_chain(W10Outer* p)
{
    W10Inner* q = p->a;
    return q->v;
}

// --- __stdcall store of constant 1 through second argument (ret 8) -----------
extern "C" __declspec(dllexport) int __stdcall ww10_std_store_ret8(int a, int* p)
{
    *p = 1;
    return 0;
}
