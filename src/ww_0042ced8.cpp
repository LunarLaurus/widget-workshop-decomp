// 0x0042ced8 MATCH flags=-3 -r- -O1 -Ov size=32
// Names are guesses from addresses.

void fn_0042ced8(unsigned char* text)
{
    while (*text) {
        if (*text == 0xd5)
            *text = '\'';
        text++;
    }
}
