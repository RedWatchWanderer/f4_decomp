// BSIRagdollDriver
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): keeps the place of a virtual function whose declaration cannot be written yet (see the comment above it). Never call it.
#pragma once
#include "f4_common.h"

class bhkWorld;
class hkAabb;
class hknpBSWorld;

class BSIRagdollDriver
{
public:
    virtual ~BSIRagdollDriver();   // slot 0
private:
    virtual bool HasRagdollImpl() const = 0;   // slot 1
    virtual bool GetWroteTransformToCharacterImpl() const = 0;   // slot 2
    virtual bool AddRagdollToPhysicsWorldImpl() = 0;   // slot 3
    virtual bool RemoveRagdollFromPhysicsWorldImpl() = 0;   // slot 4
    virtual void SetPhysicsWorldImpl(bhkWorld*) = 0;   // slot 5
    virtual void ResetRagdollImpl() = 0;   // slot 6
    virtual void InitRagdollImpl() = 0;   // slot 7
    virtual void UpdateRagdollConstraintsImpl() = 0;   // slot 8
    // void ChangeMotionOnAttachmentsImpl(hknpMotionPropertiesId::Preset) = 0
    virtual void slot9() = 0;   // slot 9
    virtual void RemoveAttachmentsFromWorldImpl() = 0;   // slot 10
    virtual void RestoreOriginalMassInRagdollImpl() = 0;   // slot 11
    virtual void SetRagdollTargetSyncImpl(bool) = 0;   // slot 12
    virtual void EaseInConstraintsImpl(float) = 0;   // slot 13
    virtual void SetConstraintsEnabledForUnlockedBonesImpl(bool) = 0;   // slot 14
    virtual void UpdateRagdollConstraintStateImpl() = 0;   // slot 15
    virtual void GetRagdollPoseAABBImpl(hkAabb&) const = 0;   // slot 16
    virtual void GetRagdollPhysicsWorldImpl(hknpBSWorld*&, bhkWorld*&) = 0;   // slot 17
    virtual void RagdollInstanceCreatedImpl(hknpBSWorld*) = 0;   // slot 18
    virtual bool IsPhysicsDrivenImpl() const = 0;   // slot 19
    virtual void ReleaseRagdollImpl() = 0;   // slot 20
    virtual void SetRagdollInWorldCacheValueImpl(bool) = 0;   // slot 21
};
