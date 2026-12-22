// Ordinary C++ candidate for unclaimed WIDGET.EXE RVA 0x7bb2d (volatile local form).
struct S {
    char pad[0x80];
    void* owner;
};

extern "C" __declspec(dllexport) void __stdcall ww_new_7bb2db(S* volatile s)
{
    S* volatile holder = (S*)0x4A35A0;
    holder->owner = s;
}
