// BSPortalGraphEntry
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: virtual functions.
#pragma once
#include "f4_common.h"
#include "BSCompoundFrustum.h"
#include "NiRefObject.h"

class BSPortalGraph;

class BSPortalGraphEntry : public NiRefObject
{
public:
    unsigned int QWorldID() const;
    void SetWorldID(unsigned int auiWorldID);

    BSPortalGraph* pPortalGraph;   // 0x10, protected in the original
    char pad18[0x50];
protected:
    BSCompoundFrustum kCompoundFrustum;   // 0x68
    bool bVisibleUnboundSpace;   // 0x138
    bool bEnableAccumulation;   // 0x139
    char pad13A[0x6];
public:
    unsigned int uiWorldID;   // 0x140, protected in the original
    char pad144[0x4];
};
