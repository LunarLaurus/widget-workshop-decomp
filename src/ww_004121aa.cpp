// 0x004121aa MATCH flags=-3 -r- size=15

extern int* g_004a4330;

void* fn_004121aa(void* p)
{
    ++*g_004a4330;
    return p;
}
