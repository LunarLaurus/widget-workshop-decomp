// 0x0043c1e8 MATCH flags=-3 -r- size=31
struct Obj {  // GUESS
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11(short);
};
struct Holder { Obj* obj; int a; short w; };  // GUESS
void fn_0043c1e8(Holder* p)
{
    p->obj->v11(p->w);
}
