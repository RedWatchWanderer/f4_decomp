// BShkbAnimationGraph
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: further base classes.
// slotN(): keeps the place of a virtual function whose declaration cannot be written yet (see the comment above it). Never call it.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSFixedString.h"
#include "BSIRagdollDriver.h"
#include "BSSpinLock.h"
#include "hkbCharacter.h"

template <class T0>
class BSScrapArray;
template <class T0, class T1>
struct BSTTuple;
struct BShkbAnimationGraphSwapData;
class bhkWorld;
class hkAabb;
class hkbGeneratorOutput;
class hknpBSWorld;

namespace BShkbHkxDB {
class ProjectDBData;
}

class BShkbAnimationGraph : public BSIRagdollDriver
{
private:
    virtual bool HasRagdollImpl() const;   // slot 1
    virtual bool GetWroteTransformToCharacterImpl() const;   // slot 2
    virtual bool AddRagdollToPhysicsWorldImpl();   // slot 3
    virtual bool RemoveRagdollFromPhysicsWorldImpl();   // slot 4
    virtual void SetPhysicsWorldImpl(bhkWorld* apPhysicsWorld);   // slot 5
    virtual void ResetRagdollImpl();   // slot 6
    virtual void InitRagdollImpl();   // slot 7
    virtual void UpdateRagdollConstraintsImpl();   // slot 8
    // void ChangeMotionOnAttachmentsImpl(hknpMotionPropertiesId::Preset)
    virtual void slot9();   // slot 9
    virtual void RemoveAttachmentsFromWorldImpl();   // slot 10
    virtual void RestoreOriginalMassInRagdollImpl();   // slot 11
    virtual void SetRagdollTargetSyncImpl(bool);   // slot 12
    virtual void EaseInConstraintsImpl(float);   // slot 13
    virtual void SetConstraintsEnabledForUnlockedBonesImpl(bool);   // slot 14
    virtual void UpdateRagdollConstraintStateImpl();   // slot 15
    virtual void GetRagdollPoseAABBImpl(hkAabb&) const;   // slot 16
    virtual void GetRagdollPhysicsWorldImpl(hknpBSWorld*&, bhkWorld*&);   // slot 17
    virtual void RagdollInstanceCreatedImpl(hknpBSWorld*);   // slot 18
    virtual bool IsPhysicsDrivenImpl() const;   // slot 19
    virtual void ReleaseRagdollImpl();   // slot 20
    virtual void SetRagdollInWorldCacheValueImpl(bool);   // slot 21

public:
    bool Deactivate(BSScrapArray<BSTTuple<BSFixedString,BSFixedString> >* apEventQueue);
    bool QFootIKEnabled() const;
private:
    bool DeactivateImpl(BSScrapArray<BSTTuple<BSFixedString,BSFixedString> >* apEventQueue);

    char pad08[0x1c0];
    hkbCharacter CharacterInstance;   // 0x1C8
    char pad2A0[0xb0];
    float fInterpolationTimeOffsetA[2];   // 0x350
    BSSpinLock SwapDataLock;   // 0x358
    BSFixedString ProjectName;   // 0x360
    char pad368[0x8];
    BShkbHkxDB::ProjectDBData* pProjectDBData;   // 0x370
    char pad378[0x8];
    unsigned __int64 uiHolderID;   // 0x380
    char pad388[0x8];
    hkbGeneratorOutput* pOutput;   // 0x390
    hkbGeneratorOutput* pLastOutput;   // 0x398
    BShkbAnimationGraphSwapData* pSwapData;   // 0x3A0
    float fTimestep;   // 0x3A8
    float fCurrentOutputWeight;   // 0x3AC
    float fPreviousOutputWeight;   // 0x3B0
    char pad3B4[0x4];
    bhkWorld* pPhysicsWorld;   // 0x3B8
    unsigned short usNumBones;   // 0x3C0
    bool bDirtyNonTransTargets;   // 0x3C2
    bool bIsInLoad;   // 0x3C3
    bool bIsInActivate;   // 0x3C4
    bool bUpdate;   // 0x3C5
    bool bGenerate;   // 0x3C6
    bool bUseBoneLOD;   // 0x3C7
    bool bControlsGamebryoAnimation;   // 0x3C8
    bool bFootIKEnabled;   // 0x3C9
    bool bQueuedRelinkGlobalTransitions;   // 0x3CA
    char pad3CB[0x5];
};
