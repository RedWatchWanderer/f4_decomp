// BGSWorldLocation
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "NiPoint3.h"

class TESForm;

class BGSWorldLocation
{
public:
    TESForm* GetSpace() const;

protected:
    NiPoint3 Point;   // 0x0
    char pad0C[0x4];
    TESForm* pSpace;   // 0x10
};
