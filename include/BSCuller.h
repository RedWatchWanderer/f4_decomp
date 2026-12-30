// BSCuller
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

class BSCompoundFrustum;
class NiAVObject;

class BSCuller
{
public:
    unsigned int QSize() const;

protected:
    char pad00[0x2060];
    NiAVObject* pObject[512];   // 0x2060
    char pad3060[0xa00];
    BSCompoundFrustum* pCompoundFrustum;   // 0x3A60
    unsigned int uiSize;   // 0x3A68
    bool bBeginGroupingAlphas;   // 0x3A6C
    bool bEndGroupingAlphas;   // 0x3A6D
    bool bNoSortGroupedAlphas;   // 0x3A6E
    bool bIgnorePrecull;   // 0x3A6F
};
