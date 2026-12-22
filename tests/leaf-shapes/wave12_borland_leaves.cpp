// Wave 12 genuine Widget Workshop C++ leaf.
//
// Ordinary C++ only, compiled by the hash-pinned Borland C++ 5.5.1 bcc32 at
// -c -3 -O1 with optimisation level 1.  The -O1 setting is required: it omits
// the frame pointer and emits the three-byte `xor eax,eax; ret` body that
// wave 11's optimisation-off build cannot produce.  No inline assembly, no
// emitted bytes, no attribute-decorated functions, no data sections and no
// byte arrays appear here.
//
// The exported body is hash-compared with a byte-only unit in
// docs/matching-state/widget-workshop.json by
// scripts/verify_widget_wave12_leaves.py.

#pragma pack(1)

// The target body is `xor eax,eax; ret` (33 C0 C3), which the pinned compiler
// emits at -O1 for this constant-return leaf.  At optimisation off the same
// source emits `push ebp; mov ebp,esp; xor eax,eax; pop ebp; ret`, a digest
// already claimed by an earlier wave; only the -O1 form is new here.
extern "C" __declspec(dllexport) int W12_Widget_return_zero() { return 0; }
