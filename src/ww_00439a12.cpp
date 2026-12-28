// OPEN: not yet the target's code. DISTANCE order=0 size=0 slots=0 regs_local=0 regs_eval=0 bytes=0
// 0x00439a12 OPEN flags=-3 -r- -O1 -Ov size=61
// Drafted by tooling. Names are guesses from addresses or come from the class type records.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; };
struct S2 { int f0; };
extern int g_004964c0;
int fn_00482850(S1 *);
int __stdcall fn_004849df(int);
int fn_00484af3(void);

struct CWInputTool {
    virtual ~CWInputTool() {};
    char unk4[4];
};
struct CWorksheetDragTool : public CWInputTool {
    virtual ~CWorksheetDragTool();
};

CWorksheetDragTool::~CWorksheetDragTool()
{
    fn_004849df(0);
    fn_00484af3();
}
