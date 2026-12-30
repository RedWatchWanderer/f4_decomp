// AttackData
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

class BGSKeyword;
class SpellItem;

struct AttackData
{
    float fDamageMult;   // 0x0
    float fAttackChance;   // 0x4
    SpellItem* pAttackSpell;   // 0x8
    unsigned int uiFlags;   // 0x10
    float fAttackAngle;   // 0x14
    float fStrikeAngle;   // 0x18
    int iStaggerOffset;   // 0x1C
    BGSKeyword* pAttackType;   // 0x20
    float fKnockdown;   // 0x28
    float fRecoveryTime;   // 0x2C
    float fActionPointsMult;   // 0x30
    char pad34[0x4];
};
