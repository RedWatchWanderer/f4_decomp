// IsCastingMagicCasterVisitor
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

class MagicItem;

class IsCastingMagicCasterVisitor
{
public:
    unsigned char QCastersCasting() const;
    bool QIsCasting(unsigned char aucCasters) const;

private:
    MagicItem* pSpell;   // 0x0
    bool bIgnoreReadyState;   // 0x8
    bool bFindAllCasters;   // 0x9
    unsigned char ucCastersCasting;   // 0xA
    char pad0B[0x5];
};
