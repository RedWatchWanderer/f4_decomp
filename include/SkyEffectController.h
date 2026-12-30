// SkyEffectController
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
#pragma once
#include "f4_common.h"
#include "ReferenceEffectController.h"

class BGSArtObject;
class ReferenceEffect;
class TESEffectShader;
class TESObjectREFR;

class SkyEffectController : public ReferenceEffectController
{
public:
    virtual void RemoveHitEffect(ReferenceEffect* apHitEffect);   // slot 10
    virtual TESObjectREFR* GetTargetReference() const;   // slot 11
    virtual BGSArtObject* GetHitEffectArt() const;   // slot 12
    virtual TESEffectShader* GetHitEffectShader() const;   // slot 13
    virtual bool GetManagerHandlesSaveLoad() const;   // slot 14
    virtual bool EffectAttachesToCamera() const;   // slot 26
    virtual bool EffectRotatesWithCamera() const;   // slot 27
};
