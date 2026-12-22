// 0x004113a8 MATCH flags=-3 -O1 -r- size=44
// refs: 0x00484d75 an import, a double constant
extern unsigned __stdcall fn_00484d75();  // GUESS: an import (GetTickCount)
int fn_004113a8()  // GUESS: the tick count in sixtieths
{
    return (int)(fn_00484d75() * 0.06);
}
