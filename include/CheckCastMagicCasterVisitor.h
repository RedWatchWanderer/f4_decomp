// CheckCastMagicCasterVisitor
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

class MagicItem;

namespace MagicSystem {
enum CannotCastReason : int;
}

class CheckCastMagicCasterVisitor
{
public:
    bool QCastOK() const;

private:
    MagicItem* pSpell;   // 0x0
    bool bCastOK;   // 0x8
    bool bDualCast;   // 0x9
    char pad0A[0x6];
    MagicSystem::CannotCastReason* pReason;   // 0x10
};
