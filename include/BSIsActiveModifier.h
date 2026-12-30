// BSIsActiveModifier
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "hkPlanarPrelude.h"
#include "hkbModifier.h"

class hkStringPtr;
class hkbCharacter;

class BSIsActiveModifier : public hkbModifier
{
public:
    virtual bool isValid(const hkbCharacter*, hkStringPtr&) const;   // slot 13

    hkBool m_bIsActive0;   // 0x58
    hkBool m_bInvertActive0;   // 0x59
    hkBool m_bIsActive1;   // 0x5A
    hkBool m_bInvertActive1;   // 0x5B
    hkBool m_bIsActive2;   // 0x5C
    hkBool m_bInvertActive2;   // 0x5D
    hkBool m_bIsActive3;   // 0x5E
    hkBool m_bInvertActive3;   // 0x5F
    hkBool m_bIsActive4;   // 0x60
    hkBool m_bInvertActive4;   // 0x61
    char pad62[0x6];
};
