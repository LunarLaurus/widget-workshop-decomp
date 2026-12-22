// 0x00479e57 MATCH flags=-3 size=10
// refs: data 0x004a02f3
struct RTC { char* name; int size; int schema; void* create; RTC* base; };  // GUESS: a run-time class record (name, size, schema, creator, base)
extern RTC g_004a02f3;

struct S { // GUESS
    RTC* fn_00479e57();
};

RTC* S::fn_00479e57() { return &g_004a02f3; }
