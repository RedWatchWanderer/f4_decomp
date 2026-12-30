// AMMO_DATA
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

class BGSProjectile;

struct AMMO_DATA
{
    BGSProjectile* pProjectile;   // 0x0
    unsigned int uiHealth;   // 0x8
    unsigned char cFlags;   // 0xC
    char pad0D[0x3];
    float fDamage;   // 0x10
    char pad14[0x4];
};
