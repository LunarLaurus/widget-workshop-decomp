// 0x00411802 MATCH flags=-3 -r- size=69
// refs: call 0x004117ce, call 0x004118d0
struct Node;  // GUESS
extern Node* fn_004117ce(void*);  // GUESS: the first node of a list
extern Node* fn_004118d0(Node*);  // GUESS: the next node
Node* fn_00411802(void* list, short index)  // GUESS: the node at an index
{
    Node* p;
    short i;
    i = 0;
    p = fn_004117ce(list);
    while (p != 0) {
        if (i == index)
            break;
        i++;
        p = fn_004118d0(p);
    }
    return p;
}
