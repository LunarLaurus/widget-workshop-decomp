// cRecording: a sound as a wire carries it: fText of a gadget that gives one out points to it. guess: every name.
#ifndef CRECORDING_H
#define CRECORDING_H

struct cRecording
{
    long fSize;                                     // 0x0
    unsigned short fRate;                           // 0x4 samples in a second
    char* fData;                                    // 0x6
};

#endif
