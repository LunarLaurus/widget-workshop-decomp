static int g;
static void helper(int x){ g = x; }
extern "C" __declspec(dllexport) void d0(){}
extern "C" __declspec(dllexport) void d1(){}
extern "C" __declspec(dllexport) void d2(){}
extern "C" __declspec(dllexport) void d3(){}
extern "C" __declspec(dllexport) void d4(){}
extern "C" __declspec(dllexport) void d5(){}
extern "C" __declspec(dllexport) void d6(){}
extern "C" __declspec(dllexport) void d7(){}
extern "C" __declspec(dllexport) void d8(){}
extern "C" __declspec(dllexport) void d9(){}
extern "C" __declspec(dllexport) void d10(){}
extern "C" __declspec(dllexport) void d11(){}
extern "C" __declspec(dllexport) void d12(){}
extern "C" __declspec(dllexport) void d13(){}
extern "C" __declspec(dllexport) void d14(){}
extern "C" __declspec(dllexport) void d15(){}
extern "C" __declspec(dllexport) void d16(){}
extern "C" __declspec(dllexport) void d17(){}
extern "C" __declspec(dllexport) void d18(){}
// src: EXPORT 0x81304
extern "C" __declspec(dllexport) void f(int x){ int y=x; helper(y); }
