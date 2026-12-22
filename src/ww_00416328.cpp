// 0x00416328 MATCH flags=-3 -r- size=25
// refs: 0x00416269
extern void fn_00416269(int, int, int, int);  // GUESS
void fn_00416328(int a, int b, int c, int d)  // GUESS: forwards its four arguments
{
    fn_00416269(a, b, c, d);
}
