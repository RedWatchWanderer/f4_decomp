// BSPathManager
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSPrecisionTimer.h"

class PathManagerImpl;

class BSPathManager
{
public:
    bool QPaused();

private:
    PathManagerImpl* pImpl;   // 0x0
    BSPrecisionTimer UpdateTimer;   // 0x8
    char pad18[0x1];
    bool bForceImmediate;   // 0x19
    char pad1A[0x6];
};
