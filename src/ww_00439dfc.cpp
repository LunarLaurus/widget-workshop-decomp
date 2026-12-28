// OPEN: the target stores both zero words through one load of the pointer; this loads it twice.
// DISTANCE order=1 size=3 slots=1 regs_local=0 regs_eval=0 bytes=11
// 0x00439dfc OPEN flags=-3 -r- -O1 -Ov size=65
struct Pair { long x, y; };                                 // guess: the names
struct Kind { unsigned int kind; char unknown[20]; Pair size; };
extern Pair g_004a1918;

int fn_00439dfc(Kind* p)
{
    switch (p->kind)
    {
    case 3:
        p->size = g_004a1918;
        break;
    case 1:
    case 2:
    case 4:
    case 5:
    default:
        p->size.y = p->size.x = 0;
        break;
    }
    return 1;
}
