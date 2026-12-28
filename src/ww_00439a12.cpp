// 0x00439a12 MATCH flags=-3 -r- -O1 -Ov size=61
// Written by hand from the original. Names are guesses.
// symbol=@CWorksheetDragTool@$bdtr$qv
extern "C" void __stdcall fn_004849df(int code);
extern "C" void __stdcall fn_00484af3(void);
struct CWInputTool {  // names of the virtual functions are guesses
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual ~CWInputTool() {}
    int f4;
};
class CWorksheetDragTool : public CWInputTool {
public:
    virtual void v0() = 0;
    virtual void v2();
    virtual void v8();
    virtual ~CWorksheetDragTool()
    {
        fn_004849df(0);
        fn_00484af3();
    }
};
extern CWorksheetDragTool *g_owned;

void use()
{
    delete g_owned;
}
