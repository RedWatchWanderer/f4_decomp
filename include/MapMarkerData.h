// MapMarkerData
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "TESFullName.h"

class MapMarkerData
{
public:
    bool GetVisible() const;
    void SetFlags(unsigned char acFlags);

private:
    TESFullName LocationName;   // 0x0
    unsigned char cFlags;   // 0x10
    unsigned char cOriginalFlags;   // 0x11
    unsigned short sType;   // 0x12
    char pad14[0x4];
};
