static char pad[586944];
static int g;
extern "C" __declspec(dllexport) int f(){ if (g == 0) { return 0; } return 1; }
