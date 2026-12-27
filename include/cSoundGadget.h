// What the gadgets that hold a sound share: the resource the sound is in, and what they give to the next gadget.
// guess: every name here. The exe shows the layout only: 10 bytes at 0x197 and 12 bytes at 0x1a1 of cAnimalSound and cMiscSound.
#ifndef CSOUNDGADGET_H
#define CSOUNDGADGET_H

struct cResource                                    // a resource of the program file
{
    void* fModule;                                  // 0x0
    void* fHandle;                                  // 0x4
    void* fData;                                    // 0x8

    cResource()                                     { fModule = 0; fHandle = 0; fData = 0; }
    cResource(const cResource& r)                   { fModule = r.fModule; fHandle = r.fHandle; fData = r.fData; }
    char IsEmpty() const                            { return fHandle == 0; }
    void* Lock();                                   // 0x004109a9
};

extern cResource fn_0041082a(long type, short id, long unknown);    // finds a resource

extern "C" unsigned long __stdcall SizeofResource(void* module, void* resource);

inline unsigned long ResourceSize(cResource r)               { return SizeofResource(r.fModule, r.fHandle); }

struct cSoundData                                   // the sound itself, after the 44 bytes of a WAV header
{
    long fLength;                                   // 0x0
    unsigned short fRate;                           // 0x4
    char* fSamples;                                 // 0x6
};

#endif
