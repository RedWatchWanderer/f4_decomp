// BSPathingActorAttributes
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"

class BSPathingActorAttributes
{
public:
    enum ATTRIBUTE : int;
    enum TRAVERSAL_TYPE : int;

    bool QFlag(BSPathingActorAttributes::ATTRIBUTE aeFlag) const;
    void SetBipedShape(float afRadius, float afHeight);
    void SetFlag(BSPathingActorAttributes::ATTRIBUTE aeFlag);
    void SetFloatHeight(float afFloatHeight);
    void SetHeight(float afHeight);
    void SetTraversalFlag(BSPathingActorAttributes::TRAVERSAL_TYPE aeFlag);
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
