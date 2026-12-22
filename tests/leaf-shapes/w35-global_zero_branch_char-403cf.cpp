static char pad[607460];
static char gb;
extern "C" __declspec(dllexport) char f(){ if (gb) return 1; return 0; }
