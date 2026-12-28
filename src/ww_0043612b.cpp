// 0x0043612b MATCH flags=-3 -r- -O1 -Ov size=64
// Written by hand from the original. Names are guesses.
struct FElement {
    int f0;
    FElement *prev;
    FElement *next;
};
struct List {
    int f0;
    FElement *head;
};

int fn_0043612b(List *list, FElement *node)
{
    int index;
    FElement *p = list->head;
    index = 0;
    while (p) {
        if (p == node)
            return index;
        p = p->next;
        index++;
    }
    return -1;
}
