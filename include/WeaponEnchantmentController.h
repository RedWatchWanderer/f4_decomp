// WeaponEnchantmentController
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "ReferenceEffectController.h"

class Actor;
class ActorMagicCaster;
class BGSArtObject;
class NiAVObject;
class TESEffectShader;
class TESObjectREFR;
class TESObjectWEAP;

class WeaponEnchantmentController : public ReferenceEffectController
{
public:
    virtual TESObjectREFR* GetTargetReference() const;   // slot 11
    virtual BGSArtObject* GetHitEffectArt() const;   // slot 12
    virtual TESEffectShader* GetHitEffectShader() const;   // slot 13
    virtual bool GetManagerHandlesSaveLoad() const;   // slot 14
    virtual bool GetUseParticleAttachExtent() const;   // slot 17
    virtual bool GetDoParticles() const;   // slot 18
    virtual bool GetParticlesUseLocalSpace() const;   // slot 19
    virtual bool GetUseRootWorldRotate() const;   // slot 20
    virtual bool GetIsRootActor() const;   // slot 21
    virtual bool GetShaderUseParentCell() const;   // slot 25
    virtual bool GetAllowTargetRoot() const;   // slot 28

private:
    ActorMagicCaster* pCaster;   // 0x8
    Actor* pTarget;   // 0x10
    TESEffectShader* pShader;   // 0x18
    BGSArtObject* pArt;   // 0x20
    NiAVObject* pAttachRoot;   // 0x28
    TESObjectWEAP* pLastWeapon;   // 0x30
    bool bFirstPerson;   // 0x38
    char pad39[0x7];
};
