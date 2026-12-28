// 0x0041218a MATCH flags=-3 -r- -O1 -Ov size=32
// A constructor that only passes its arguments to the base. Names are guesses.

struct Base_004120ec {
    Base_004120ec(int, int);
    ~Base_004120ec();
};
struct Derived_0041218a : Base_004120ec {
    Derived_0041218a(int a, int b);
    ~Derived_0041218a();
};

Derived_0041218a::Derived_0041218a(int a, int b)
    : Base_004120ec(a, b)
{
}
