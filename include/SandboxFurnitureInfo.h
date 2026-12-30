// SandboxFurnitureInfo
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

class SandboxFurnitureInfo
{
public:
    bool HasWalkingEnter();

private:
    unsigned int uiCurrentPathToEntryIndex;   // 0x0
    char pad04[0x3c];
    unsigned int uiCurrentPathToMarkerID;   // 0x40
    unsigned int uiCurrentProcedureTargetIndex;   // 0x44
    bool bHasWalkingEnter;   // 0x48
    char pad49[0x7];
};
