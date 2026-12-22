// 0x0045fb62 MATCH flags=-3 -r- size=47
// refs: 0x004847c3 0x00485075 imports
extern int __stdcall fn_004847c3(char*);  // GUESS: an import (lstrlen)
extern int __stdcall fn_00485075(unsigned, int, int, char*, int);  // GUESS: an import (a registry write)
int __stdcall fn_0045fb62(int key, char* text)  // GUESS: whether the text was written
{
    if (fn_00485075(0x80000000, key, 1, text, fn_004847c3(text)))
        return 0;
    return 1;
}
