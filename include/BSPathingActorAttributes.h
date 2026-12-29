// BSPathingActorAttributes
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"

class BSPathingActorAttributes
{
public:
    void SetBipedShape(float afRadius, float afHeight);
    void SetFloatHeight(float afFloatHeight);
    void SetHeight(float afHeight);
    void SetTraversalFlags(unsigned char aucTraversalFlags);

private:
    float fRadius;   // 0x0
public:
    float fHeight;   // 0x4, private in the original
    float fFloatHeight;   // 0x8, private in the original
    char pad0C[0xc];
private:
    unsigned int uiData;   // 0x18
public:
    unsigned char ucTraversalFlags;   // 0x1C, private in the original
    char pad1D[0x3];
};
