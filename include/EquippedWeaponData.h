// EquippedWeaponData
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSSoundHandle.h"
#include "EquippedItemData.h"

class AimModel;
class BGSLoadFormBuffer;
class BGSSaveFormBuffer;
class BGSSoundKeywordMapping;
class EquippedItem;
class MuzzleFlash;
class NiAVObject;
class TESAmmo;
enum ATTACK_STATE_ENUM : int;

class EquippedWeaponData : public EquippedItemData
{
public:
    virtual void SaveGame(BGSSaveFormBuffer*, const EquippedItem&) const;   // slot 2
    virtual void LoadGame(BGSLoadFormBuffer*, const EquippedItem&);   // slot 3
    virtual unsigned int GetObjectType() const;   // slot 4

    void SetFireNode(NiAVObject* apFireNode);

protected:
    TESAmmo* pAmmo;   // 0x10
    unsigned int uiAmmoCount;   // 0x18
    char pad1C[0x4];
    AimModel* pAimModel;   // 0x20
    MuzzleFlash* pMuzzleFlash;   // 0x28
    NiAVObject* pFireNode;   // 0x30
    ATTACK_STATE_ENUM eAttackState;   // 0x38
    char pad3C[0x34];
    BSSoundHandle hIdleSound;   // 0x70
    BSSoundHandle hAttackSound;   // 0x78
    BSSoundHandle hReverbSound;   // 0x80
    BSSoundHandle hPrevAttack;   // 0x88
    BSSoundHandle hPrevReverb;   // 0x90
    const BGSSoundKeywordMapping* pAttackSoundData;   // 0x98
    bool bReverbSoundIsTail;   // 0xA0
    char padA1[0x7];
};
