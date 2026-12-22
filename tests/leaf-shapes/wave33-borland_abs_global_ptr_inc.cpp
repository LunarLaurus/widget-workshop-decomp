static char pad[653836];
static int* gp;
extern "C" __declspec(dllexport) int fi(int x){ (*gp)++; return x; }
