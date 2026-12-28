// OPEN: not yet the target's code. DISTANCE order=15 size=46 slots=4 regs_local=0 regs_eval=0 bytes=23
// 0x004288ac OPEN flags=-3 -r- size=109
// Drafted by tooling. Names are guesses from addresses or come from the class type records.
struct FElement {
    virtual ~FElement() {};
    char unk4[8];
};
template<class T> struct FTElement : public FElement {
    virtual ~FTElement() {};
};
struct cOffscreenUpdateElement : public FTElement<cOffscreenUpdateElement> {
    virtual ~cOffscreenUpdateElement() {};
};
struct cConnectionSegmentUpdateElement : public cOffscreenUpdateElement {
    virtual ~cConnectionSegmentUpdateElement();
    char unkc[10];
};

cConnectionSegmentUpdateElement::~cConnectionSegmentUpdateElement()
{
}
