static char pad[640664];
static int n; static int arr[8];
extern "C" __declspec(dllexport) void f(unsigned i){ if (i < n) arr[i] = 0; }
