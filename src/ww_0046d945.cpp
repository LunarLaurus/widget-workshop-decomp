// 0x0046d945 MATCH flags=-3 -r- size=54
struct Info { char pad_00[0x1e]; unsigned short f1e; };  // GUESS
struct Owner { char pad_00[0x44]; Info* f44; };  // GUESS
struct Item { Owner* owner; char pad_04[4]; int f8; int fc; };  // GUESS
// the cast makes the compare read the field as an int (movzx), as the original does
void fn_0046d945(int a, int b, Item* it)  // GUESS: sets the flag of an item from its owner's info
{
    if (it)
        it->f8 = !((int)it->owner->f44->f1e == 0xffff && it->fc != 1);
}
