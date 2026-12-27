// The way a gadget stands in a saved file. The numbers in it have their high byte first.
// guess: every name here. Offsets and sizes are measured from 0x0041d166 and 0x0041d396.
#ifndef CGADGETFILE_H
#define CGADGETFILE_H
#include "cGadget.h"

inline long LowByte(long v)     { return v & 0xff; }

struct cBigShort                                    // a 16-bit number with its high byte first
{
    unsigned short fValue;

    cBigShort() {}
    cBigShort(short v)          { fValue = (unsigned char)(v >> 8) + ((unsigned char)v << 8); }
    operator short() const      { return LowByte(fValue >> 8) + (*(const unsigned char*)&fValue << 8); }
};

struct cBigLong                                     // a 32-bit number with its high byte first
{
    unsigned long fValue;

    cBigLong() {}
    cBigLong(long v)
    {
        fValue = ((unsigned char)v << 24) + (LowByte(v >> 8) << 16) + ((unsigned short)LowByte(v >> 16) << 8)
               + LowByte(v >> 24);
    }
    operator long() const
    {
        return (LowByte(fValue >> 8) << 16) + (*(const unsigned char*)&fValue << 24)
             + ((unsigned short)LowByte(fValue >> 16) << 8) + LowByte(fValue >> 24);
    }
};

struct cBigPoint
{
    cBigShort v;
    cBigShort h;

    void operator=(cPoint p)    { v = p.v; h = p.h; }
    operator cPoint() const     { return cPoint(h, v); }
};

struct FileSettings                                 // GadgetSettings as it stands in a file
{
    cBigLong fUnknown00;                            // 0x000
    unsigned char fUnknown04[4];                    // 0x004
    cBigLong fUnknown08[4];                         // 0x008
    char fTexts[4][60];                             // 0x018

    FileSettings(const GadgetSettings& settings);   // 0x0041f04f
    operator GadgetSettings() const;                // 0x0041ef34
};

struct GadgetFile
{
    cBigLong fId;                                   // 0x000
    cBigPoint fPos;                                 // 0x004
    FileSettings fSettings;                         // 0x008
    char fUnknown00c;                               // 0x110
};

long SavedId(const cGadget* gadget);                        // 0x0041ef27

#endif
