// 0x0045e22f MATCH flags=-3 -r- size=268
// refs: 0x0045f9c2 shows a message (stdcall), 0x00466afe constructor and 0x004668fb destructor of a 0x44-byte picker object, slot 28
// of its virtual table runs the picker, slot 23 of an item's virtual table selects it; chooses one of the items of a list

struct Picker {  // GUESS: slots 0 to 27 are placeholders for the virtual functions before slot 28
    virtual void s0();  virtual void s1();  virtual void s2();  virtual void s3();  virtual void s4();  virtual void s5();
    virtual void s6();  virtual void s7();  virtual void s8();  virtual void s9();  virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17();
    virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27();
    virtual int run();
    char d[0x44 - 4];
    Picker(int code, int extra);  // 0x00466afe GUESS
    ~Picker();                    // 0x004668fb GUESS
};
struct Entry {  // GUESS: slots 0 to 22 are placeholders for the virtual functions before slot 23
    virtual void s0();  virtual void s1();  virtual void s2();  virtual void s3();  virtual void s4();  virtual void s5();
    virtual void s6();  virtual void s7();  virtual void s8();  virtual void s9();  virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17();
    virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22();
    virtual void select(int a, int b);
};
struct Items {  // GUESS
    char pad[8];
    Entry* first;
};
struct ListObj {  // GUESS
    int f0;
    Items* head;
};
struct CNewTypeDlg : Picker {  // GUESS: a picker over a list, with an inline constructor and destructor
    ListObj* items;
    Entry* chosen;
    CNewTypeDlg(ListObj* list) : Picker(0x7801, 0) { items = list; chosen = 0; }
    ~CNewTypeDlg() {}
};
extern void __stdcall fn_0045f9c2(int a, int b, int c);
struct Dialog {  // GUESS: field names and the unknown bytes
    char pad[0xa0];
    ListObj list;
    char pad2[0xac - 0xa8];
    int count;
    int isEmpty() { return count == 0; }
};

void fn_0045e22f(Dialog* self)
{
    Entry* entry;
    if (self->isEmpty()) {
        fn_0045f9c2(0xf104, 0, -1);
        return;
    }
    entry = self->list.head->first;
    if (self->count > 1) {
        CNewTypeDlg chooser(&self->list);
        int result = (&chooser)->run();
        if (result == 1)
            entry = chooser.chosen;
        else
            return;
    }
    entry->select(0, 1);
}
