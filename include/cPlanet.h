// cPlanet: a planet, with one of its figures at the output. guess: every name.
#ifndef CPLANET_H
#define CPLANET_H
#include "cGadget.h"

struct cPlanetData                                  // 68 bytes. guess: the names, read off the figures
{
    const char* fName;                              // 0x00
    double fDay;                                    // 0x04 hours, or days for the two slow ones
    double fYear;                                   // 0x0c days
    double fDistance;                               // 0x14 million miles from the sun
    double fSpeed;                                  // 0x1c guess
    double fDiameter;                               // 0x24 miles
    double fDensity;                                // 0x2c
    double fGravity;                                // 0x34 of the earth's
    double fMass;                                   // 0x3c
};

class cPlanet : public cGadget
{
public:
    static short sCount;                            // 0x0049ac40
    static cPlanetData sPlanets[9];                 // 0x0049ac42
    static cFrameSet* sFrames;                      // 0x004a32b0

    void Init();                                    // 0x0044feec
    cPlanet(cPoint p);                              // 0x0044ffa0
    cPlanet(GadgetFile* file);                      // 0x00450117
    void DrawAt(cGraphicPort* port, cRect* clip, cPoint at);    // 0x00450152

    virtual ~cPlanet();                             //  0 0x004504e6
    virtual void Draw(cGraphicPort* port, cRect* clip);         //  1 0x004503f6
    virtual char HasNumber(unsigned short output);  // 11 0x0045054c
    virtual void Update();                          // 17 0x00450553
};

#endif
