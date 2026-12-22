// Wave 11 genuine Widget Workshop C++ leaf.
//
// Ordinary C++ only, compiled by the hash-pinned Borland C++ 5.5.1 bcc32 at
// -c -3 with optimisation off.  This is ordinary C++ only: no inline assembly,
// no emitted bytes, no attribute-decorated functions, no data sections and no
// byte arrays appear here.
//
// The exported body is hash-compared with a byte-only unit in
// docs/matching-state/widget-workshop.json by
// scripts/verify_widget_wave11_accessors.py.

#pragma pack(1)

// Recursive linked-object traversal.  The target body is
//   push ebp; mov ebp,esp; mov eax,[ebp+8];
//   mov eax,[eax+0x2c]; mov eax,[eax+0x18]; mov eax,[eax+0x18];
//   pop ebp; ret
// which the pinned compiler emits for these sequential pointer reads.
extern "C" __declspec(dllexport) int ww11_chain(void* q) {
    char* p = (char*)q;
    p = *(char**)(p + 0x2C);
    p = *(char**)(p + 0x18);
    return *(int*)(p + 0x18);
}
