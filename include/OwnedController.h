// OwnedController
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "ReferenceEffectController.h"

class BGSArtObject;
class TESEffectShader;
class TESObjectREFR;

class OwnedController : public ReferenceEffectController
{
public:
    virtual TESObjectREFR* GetTargetReference() const;   // slot 11
    virtual BGSArtObject* GetHitEffectArt() const;   // slot 12
    virtual TESEffectShader* GetHitEffectShader() const;   // slot 13
    virtual bool GetManagerHandlesSaveLoad() const;   // slot 14

private:
    TESEffectShader* pShader;   // 0x8
    BGSArtObject* pArt;   // 0x10
    char pad18[0x10];
};
