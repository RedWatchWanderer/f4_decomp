// TESObjectLIGH
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides and further base classes.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "OBJ_LIGH.h"
#include "TESBoundAnimObject.h"
#include "TESTexture.h"

class BGSGodRays;
class BGSLensFlare;
class BGSSoundDescriptorForm;
class NiNode;
class NiPoint3;
class TBO_InstanceData;
class TESForm;

class TESObjectLIGH : public TESBoundAnimObject
{
public:
    virtual float GetDesirability(TBO_InstanceData*, const TESForm*) const;   // slot 73

    void FixGravity(const NiPoint3&);
    BGSLensFlare* GetLensFlare() const;
    float GetNearDistance();
    BGSSoundDescriptorForm* GetSound() const;
    bool GetSpecular() const;
    float QGodRayNearClipDistance() const;
    BGSGodRays* QGodRays() const;
    void SetSound(BGSSoundDescriptorForm* apSound);
protected:
    void FixGravityRecursive(NiNode*, const NiPoint3&);

private:
    char pad68[0xe0];
    OBJ_LIGH data;   // 0x148
    float fFade;   // 0x180
    char pad184[0x4];
    BGSSoundDescriptorForm* pSound;   // 0x188
    TESTexture kGoboTexture;   // 0x190
    char pad1A0[0x10];
    BGSLensFlare* pLensFlare;   // 0x1B0
    BGSGodRays* pGodRays;   // 0x1B8
};
