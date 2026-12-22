static char pad[640832];
static int g;
extern "C" __declspec(dllexport) void fs(int x){ g=x; }
