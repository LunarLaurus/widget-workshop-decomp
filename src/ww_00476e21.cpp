// 0x00476e21 MATCH flags=-3 -r- size=130
// refs: slot 37 of the objects' virtual table
struct Peer;  // GUESS
struct Vt { void* s[37]; void (*f37)(Peer*, int, Peer*, Peer*); };  // GUESS
struct Peer { Vt* vt; };  // GUESS
struct Obj { char pad_00[0x94]; Peer* f94; };  // GUESS
void fn_00476e21(Obj* o, Peer* x, int notify)  // GUESS: replaces the peer, telling the old and the new one
{
    Peer* old;
    old = o->f94;
    if (x != old) {
        o->f94 = 0;
        if (old)
            old->vt->f37(old, 0, x, old);
        if (o->f94 == 0) {
            o->f94 = x;
            if (x && notify)
                x->vt->f37(x, 1, x, old);
        }
    }
}
