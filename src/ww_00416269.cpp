// 0x00416269 MATCH flags=-3 -r- size=191
// Written by hand from the original. Class and member names are MFC's by shape: a guess. Writes a block to a file and
// removes the file if that fails.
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
    virtual void *GetRuntimeClass() const;
    void operator delete(void *p) { CObject::operator delete(p); }
    virtual ~CException() {}
};
struct CFile : CObject {
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual void v9(); virtual void v10(); virtual void v11();
    virtual void Write(const void *data, unsigned int count);
    virtual void *GetRuntimeClass() const;
    int m_hFile;
    int m_bCloseOnDelete;
    CFile();
    void Save(const void *data, unsigned int count) { Write(data, count); }
    virtual ~CFile();
    int Open(const char *name, unsigned int mode, void *error);
    static void __stdcall Remove(const char *name);
};
struct CFileException : CException {  // 0x10 bytes
    int code;
    int detail;
    virtual void *GetRuntimeClass() const;
    virtual ~CFileException();
    void Delete();
};
extern int g_004a2668;
extern void fn_00410b5b(int, int);

char fn_00416269(int unused, const char *name, const void *data, unsigned int count)
{
    try {
        CFile file;
        file.Open(name, 0x1001, 0);
        file.Save(data, count);
        return 1;
    }
    catch (CFileException *e) {
        fn_00410b5b(g_004a2668, 4);
        CFile::Remove(name);
        e->Delete();
        return 0;
    }
}
