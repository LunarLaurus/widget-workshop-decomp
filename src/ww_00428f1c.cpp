// OPEN: not yet the target's code. DISTANCE order=59 size=16 slots=36 regs_local=0 regs_eval=2 bytes=203
// 0x00428f1c OPEN flags=-3 -r- size=324
// Drafted by tooling. Names are guesses from addresses or come from the class type records.
#include <windows.h>

int __cdecl fn_00428f1c(RECT inner, RECT outer, double *scaleX, double *scaleY,
                        double *shiftX, double *shiftY)
{
    RECT common;

    *scaleY = *scaleX = 1.0;
    *shiftY = *shiftX = 0.0;
    IntersectRect(&common, &inner, &outer);
    if (EqualRect(&common, &inner))
        return 0;
    if (outer.right - outer.left < inner.right - inner.left)
        *scaleX = (double)(outer.right - outer.left) / (double)(inner.right - inner.left);
    if (outer.bottom - outer.top < inner.bottom - inner.top)
        *scaleY = (double)(outer.bottom - outer.top) / (double)(inner.bottom - inner.top);
    if (inner.left * *scaleX < outer.left || inner.right * *scaleX > outer.right)
        *shiftX = outer.left - inner.left * *scaleX;
    if (inner.top * *scaleY < outer.top || inner.bottom * *scaleY > outer.bottom)
        *shiftY = outer.top - inner.top * *scaleY;
    return 1;
}
