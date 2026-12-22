// 0x0041507c MATCH flags=-3 -r- size=25
// refs: 0x00484cd3 an import (GetKeyState)
extern short __stdcall fn_00484cd3(int);  // GUESS: an import (GetKeyState)
int fn_0041507c(int a, unsigned char key)  // GUESS: whether a key is down
{
    return fn_00484cd3(key) < 0;
}
