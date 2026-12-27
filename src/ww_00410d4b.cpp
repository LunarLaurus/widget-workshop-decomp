// 0x00410d4b MATCH flags=-3 -r- -O1 -Ov size=63
struct D_004a2668 {
    ~D_004a2668();
};
struct cAlertInit {
    ~cAlertInit();
};
extern D_004a2668* g_004a2668;

cAlertInit::~cAlertInit()
{
    delete g_004a2668;
    g_004a2668 = 0;
}
