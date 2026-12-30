// SandBoxTarget
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

namespace BGSSandbox {
enum PROCEDURE : int;
}

class SandBoxTarget
{
public:
    BGSSandbox::PROCEDURE GetSandboxProcedure() const;

private:
    char pad00[0x4];
    BGSSandbox::PROCEDURE eProcedure;   // 0x4
    int iBaseScore;   // 0x8
    unsigned int iFurnitureIndex;   // 0xC
    int iCachedScore;   // 0x10
};
