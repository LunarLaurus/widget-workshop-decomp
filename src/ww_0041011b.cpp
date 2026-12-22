// 0x0041011b MATCH flags=-3 -r- -d size=109
// refs: 0x00484961 an import (a profile string), 0x0047f514 sscanf, data 0x00490070 0x00490080 0x00490084 0x004a2450
extern char g_00490070[];
extern char g_004a2450[];
extern int __stdcall fn_00484961(char*, char*, char*, char*, int, char*);  // GUESS: an import (GetPrivateProfileString)
extern int fn_0047f514(char*, char*, int*);  // GUESS: sscanf
extern void sink(const char*);
void literalsFromEarlierCode()  // GUESS: stands for earlier code of the module that used "%ld" first
{
    sink("%ld");
}
int fn_0041011b(char* key, int def, char* section)  // GUESS: an integer from the profile, or the default
{
    char* title;
    int n;
    char buf[256];
    title = section ? section : g_00490070;
    if (!fn_00484961(title, key, "", buf, 0x100, g_004a2450))
        return def;
    if (fn_0047f514(buf, "%ld", &n) != 1)
        return def;
    return n;
}
