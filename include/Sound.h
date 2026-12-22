// Sound functions used by the gadgets. guess: every name.
#ifndef SOUND_H
#define SOUND_H

void PlaySound(short resourceId, int unknown);      // 0x004402cc
void LoadSound(short resourceId);                   // 0x004407eb
void UnloadSound(short resourceId);                 // 0x00440804

#endif
