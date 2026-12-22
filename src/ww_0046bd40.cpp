// 0x0046bd40 MATCH flags=-3 size=10
// refs: data 0x0049e694
struct RTC { char* name; int size; int schema; void* create; RTC* base; };  // GUESS: a run-time class record (name, size, schema, creator, base)
extern RTC g_0049e694;

struct S { // GUESS
    RTC* fn_0046bd40();
};

RTC* S::fn_0046bd40() { return &g_0049e694; }
