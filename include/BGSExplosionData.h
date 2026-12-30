// BGSExplosionData
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "NiPoint3.h"

class BGSImpactDataSet;
class BGSProjectile;
class BGSSoundDescriptorForm;
class TESBoundObject;
class TESObjectLIGH;
enum SOUND_LEVEL : int;
enum STAGGER_MAGNITUDE : int;

struct BGSExplosionData
{
    TESObjectLIGH* pLight;   // 0x0
    BGSSoundDescriptorForm* pSound1;   // 0x8
    BGSSoundDescriptorForm* pSound2;   // 0x10
    BGSImpactDataSet* pImpactDataSet;   // 0x18
    TESBoundObject* pImpactPlacedObject;   // 0x20
    BGSProjectile* pSpawnProjectile;   // 0x28
    NiPoint3 ProjectileVector;   // 0x30
    float fProjectileSpread;   // 0x3C
    unsigned int uiProjectileCount;   // 0x40
    float fForce;   // 0x44
    float fDamage;   // 0x48
    float fInnerRadius;   // 0x4C
    float fOuterRadius;   // 0x50
    float fImageSpaceRadius;   // 0x54
    float fVerticalOffsetMult;   // 0x58
    unsigned int uiFlags;   // 0x5C
    SOUND_LEVEL eSoundLevel;   // 0x60
    float fPlacedObjectFadeDelay;   // 0x64
    STAGGER_MAGNITUDE eStaggerMagnitude;   // 0x68
    char pad6C[0x4];
};
