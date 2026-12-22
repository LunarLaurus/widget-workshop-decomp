// Widget Workshop: four byte-identical short leaves.
//
// Build (Borland C++ 5.5.1 command-line tools, staged outside the repo):
//   bcc32 -c -3 -oempty.obj empty.cpp
//   ilink32 /Tpd /c /aa /Gn noeh32.lib import32.lib cw32.lib, wwprobe.dll,, empty.obj,,
//
// Optimization is deliberately OFF: the target's idioms retain the standard
// 55 8B EC / 5D C3 stack frame, which -O2 removes. `extern "C"` plus
// __declspec(dllexport) keeps all four leaves in the emitted PE export table.
//
// These are measured shapes, not recovered declarations: each function has one
// byte sequence observed at the inventory RVAs recorded in
// docs/matching-state/widget-workshop.json. No private bytes, key or licence
// material is embedded here.

extern "C" __declspec(dllexport) void ww_empty() {}

extern "C" __declspec(dllexport) bool ww_true() { return true; }

extern "C" __declspec(dllexport) int ww_zero() { return 0; }

extern "C" __declspec(dllexport) int ww_arg(int x) { return x; }
