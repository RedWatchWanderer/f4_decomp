// ReferenceEffectController
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"

class BGSArtObject;
class BGSLoadGameBuffer;
class BGSSaveGameBuffer;
class BSFixedString;
class NiAVObject;
class NiNode;
class NiPoint3;
class ReferenceEffect;
class TESEffectShader;
class TESObjectREFR;

class ReferenceEffectController
{
public:
    virtual ~ReferenceEffectController();   // slot 0
    virtual void HandleEvent(const BSFixedString&);   // slot 1
    virtual float GetElapsedTime() const;   // slot 2
    virtual float GetScale() const;   // slot 3
    virtual void SwitchAttachedRoot(NiNode*, NiNode*);   // slot 4
    virtual const NiPoint3& GetSourcePosition() const;   // slot 5
    virtual bool GetUseSourcePosition() const;   // slot 6
    virtual bool GetNoInitialFlare() const;   // slot 7
    virtual bool GetEffectPersists() const;   // slot 8
    virtual bool GetGoryVisuals() const;   // slot 9
    virtual void RemoveHitEffect(ReferenceEffect*);   // slot 10
    virtual TESObjectREFR* GetTargetReference() const = 0;   // slot 11
    virtual BGSArtObject* GetHitEffectArt() const = 0;   // slot 12
    virtual TESEffectShader* GetHitEffectShader() const = 0;   // slot 13
    virtual bool GetManagerHandlesSaveLoad() const = 0;   // slot 14
    virtual NiAVObject* GetAttachRoot() const;   // slot 15
    virtual float GetParticleAttachExtent();   // slot 16
    virtual bool GetUseParticleAttachExtent() const;   // slot 17
    virtual bool GetDoParticles() const;   // slot 18
    virtual bool GetParticlesUseLocalSpace() const;   // slot 19
    virtual bool GetUseRootWorldRotate() const;   // slot 20
    virtual bool GetIsRootActor() const;   // slot 21
    virtual bool GetClearWhenCellIsUnloaded() const;   // slot 22
    virtual bool EffectShouldFaceTarget() const;   // slot 23
    virtual TESObjectREFR* GetFacingTarget() const;   // slot 24
    virtual bool GetShaderUseParentCell() const;   // slot 25
    virtual bool EffectAttachesToCamera() const;   // slot 26
    virtual bool EffectRotatesWithCamera() const;   // slot 27
    virtual bool GetAllowTargetRoot() const;   // slot 28
    virtual bool IsReadyForAttach() const;   // slot 29
    virtual void SetWindPoint(const NiPoint3&);   // slot 30
    virtual const NiPoint3& GetWindPoint() const;   // slot 31
    virtual bool GetAllowNo3D() const;   // slot 32
protected:
    virtual void SaveGame(BGSSaveGameBuffer*) const;   // slot 33
    virtual void LoadGame(BGSLoadGameBuffer*);   // slot 34
};
