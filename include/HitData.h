// HitData
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

template <class T0, class T1>
class BSTArray;
class BSTArrayHeapAllocator;
template <class T0, class T1>
struct BSTTuple;
class SpellItem;
class TESAmmo;
class TESForm;
enum STAGGER_MAGNITUDE : int;

namespace BGSBodyPartDefs {
enum LIMB_ENUM : int;
}

namespace BGSTypedFormValuePair {
union SharedVal;
}

class HitData
{
public:
    BGSBodyPartDefs::LIMB_ENUM QDamageLimb() const;
    float QSneakAttackBonus() const;

private:
    char pad00[0x68];
    SpellItem* pCriticalEffect;   // 0x68
    SpellItem* pHitEffect;   // 0x70
    char pad78[0x8];
    const TESAmmo* pAmmo;   // 0x80
    BSTArray<BSTTuple<TESForm*,BGSTypedFormValuePair::SharedVal>,BSTArrayHeapAllocator>* pDamageTypesA;   // 0x88
    float fHealthDamage;   // 0x90
    float fTotalDamage;   // 0x94
    float fPhysicalDamage;   // 0x98
    float fTargetedLimbDamage;   // 0x9C
    float fPercentBlocked;   // 0xA0
    float fResistedPhysicalDamage;   // 0xA4
    float fResistedTypedDamage;   // 0xA8
    STAGGER_MAGNITUDE eStagger;   // 0xAC
    float fSneakAttackBonus;   // 0xB0
    float fBonusHealthDamageMult;   // 0xB4
    float fPushBack;   // 0xB8
    float fReflectedDamage;   // 0xBC
    float fCriticalDamageMult;   // 0xC0
    unsigned int uiFlags;   // 0xC4
    char padC8[0x4];
    unsigned int uiMaterial;   // 0xCC
    BGSBodyPartDefs::LIMB_ENUM eDamageLimb;   // 0xD0
    char padD4[0xc];
};
