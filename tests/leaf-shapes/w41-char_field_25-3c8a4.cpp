struct S { char before[0x25]; char flag; };
// src: EXPORT 0x3c8a4
extern "C" __declspec(dllexport) char f(S* p) { return p->flag; }
