// BSPortalGraph
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: virtual functions.
#pragma once
#include "f4_common.h"
#include "NiRefObject.h"

class BSPortalGraphEntry;

class BSPortalGraph : public NiRefObject
{
public:
    bool IsCompatibleEntry(BSPortalGraphEntry* apEntry);

protected:
    char pad10[0xb0];
    unsigned int uiWorldID;   // 0xC0
    char padC4[0x4];
};
