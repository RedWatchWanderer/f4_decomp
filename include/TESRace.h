// TESRace
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides and further base classes.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "BGSAttachParentArray.h"
#include "BGSSoundTagComponent.h"
#include "BSFixedString.h"
#include "RACE_DATA.h"
#include "TESForm.h"
#include "TESModel.h"
#include "TESTexture.h"

class ActorValueInfo;
class BGSArtObject;
class BGSBodyPartData;
class BGSMaterialType;
class BGSMovementType;
class BGSSoundDescriptorForm;
class BGSTextureSet;
class BGSVoiceType;
class TESObjectWEAP;
class TESQuest;
enum SEX : int;
enum WEAPON_TYPE : int;

class TESRace : public TESForm
{
public:
    struct BodyMorphData;
    struct FaceRelatedData;

    static float GetSexFaceOffset(SEX aeSex);
    float QAngleTolerance() const;
    bool QCanUseEquipType(unsigned int auiEquipType) const;
    bool QCanUseWeaponType(WEAPON_TYPE aeType) const;
    bool QCanUseWeapons() const;

protected:
    char pad20[0xa0];
    TESModel pSkeletonModel[2];   // 0xC0
    TESModel pSkeletonChargenModel[2];   // 0x120
    RACE_DATA Data;   // 0x180
    float fClampFaceGeoValue;   // 0x280
    float fClampFaceGeoValue2;   // 0x284
    char pad288[0xc0];
    BSFixedString pRootBehaviorGraphName[2];   // 0x348
    BSFixedString pBehaviorGraphProjectName[2];   // 0x358
    BGSVoiceType* pDefaultVoiceType[2];   // 0x368
    BGSBodyPartData* pBodyPartData;   // 0x378
    BGSSoundTagComponent SoundTagComponent;   // 0x380
    BGSAttachParentArray AttachParents;   // 0x388
private:
    BSFixedString cFormEditorID;   // 0x3A0
    BGSMaterialType* pBloodImpactMaterial;   // 0x3A8
    BGSArtObject* pDismemberBlood;   // 0x3B0
    BGSTextureSet* pMeatCapTextureSet;   // 0x3B8
    BGSTextureSet* pMeatCollarTextureSet;   // 0x3C0
    BGSSoundDescriptorForm* pCorpseOpenSound;   // 0x3C8
    BGSSoundDescriptorForm* pCorpseCloseSound;   // 0x3D0
    BSFixedString cBipedObjectNameA[32];   // 0x3D8
    ActorValueInfo* pBipedObjectConditionA[32];   // 0x4D8
    char pad5D8[0x18];
    unsigned int uiValidEquipTypes;   // 0x5F0
    char pad5F4[0x4];
    TESObjectWEAP* pUnarmedWeapon;   // 0x5F8
    TESRace* pMorphRace;   // 0x600
    TESRace* pArmorParentRace;   // 0x608
    TESQuest* pDialogueQuest;   // 0x610
    char pad618[0x60];
    BGSMovementType* pBaseMoveTypesA[4];   // 0x678
    TESRace::FaceRelatedData* pFaceRelatedData[2];   // 0x698
    TESRace::BodyMorphData* pBodyMorphData[2];   // 0x6A8
    TESTexture HairColorLookupTexture;   // 0x6B8
    TESTexture HairColorLookupTextureExt;   // 0x6C8
};
