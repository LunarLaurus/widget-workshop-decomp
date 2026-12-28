// 0x00416185 MATCH flags=-3 -r- size=228
// Written by hand from the original, as its sibling 0x00416269 is. Class and member names are guesses. Reads a whole file
// into a new block.
struct CObject {
    virtual void *GetRuntimeClass() const;
    void operator delete(void *p) { ::operator delete(p); }
    virtual ~CObject() {}
    virtual void Serialize();
    virtual void AssertValid();
    virtual void Dump();
};
struct CException : CObject {
    int fAutoDelete;
    void Delete();
    virtual void *GetRuntimeClass() const;
    void operator delete(void *p) { CObject::operator delete(p); }
    virtual ~CException() {}
};
struct CFile : CObject {
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual void v9(); virtual void v10();
    virtual void Read(void *data, unsigned int count);
    virtual void Write(const void *data, unsigned int count);
    virtual void *GetRuntimeClass() const;
    int m_hFile;
    int m_bCloseOnDelete;
    CFile();
    void Load(void *data, unsigned int count) { Read(data, count); }
    unsigned long GetLength() const;
    long Seek(long offset, unsigned int from);
    void Save(const void *data, unsigned int count) { Write(data, count); }
    virtual ~CFile();
    int Open(const char *name, unsigned int mode, void *error);
    static void __stdcall Remove(const char *name);
};
extern int g_004a2668;
extern void fn_00410b5b(int, int);
extern char *fn_004829b0(unsigned int);  // GUESS: allocates

char *fn_00416185(int unused, const char *name, unsigned long *size)
{
    try {
        CFile file;
        file.Open(name, 0, 0);
        *size = file.GetLength();
        char *block = fn_004829b0(*size);
        file.Seek(0, 0);
        file.Load(block, *size);
        return block;
    }
    catch (CException *e) {
        fn_00410b5b(g_004a2668, 3);
        e->Delete();
        return 0;
    }
}
