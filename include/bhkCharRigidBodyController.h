// bhkCharRigidBodyController
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides and further base classes.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "bhkCharacterController.h"
#include "bhkCharacterPointCollector.h"

template <class T0>
class BSScrapArray;
template <class T0, class T1>
class BSTArray;
class BSTArrayHeapAllocator;
template <class T0>
class BSTEventSink;
struct MoveData;
template <class T>
class NiPointer;
class NiUpdateData;
class bhkCharacterControllerCinfo;
class bhkNPCollisionObject;
class bhkNonSupportContactEvent;
class bhkWorld;
class hkTransformf;
class hkVector4f;
class hknpBody;
struct hknpBodyId;
class hknpShape;

class bhkCharRigidBodyController : public bhkCharacterController
{
public:
    virtual void UpdateWorldData(NiUpdateData&);   // slot 41
private:
    virtual float GetKeepDistanceImpl() const;   // slot 49
    virtual void InitPhysicsSystemImpl(const bhkCharacterControllerCinfo&);   // slot 50
    virtual void GetPositionImpl(hkVector4f&, bool) const;   // slot 51
    virtual void SetPositionImpl(const hkVector4f&, bool, bool);   // slot 52
    virtual void GetPredictedPositionImpl(hkVector4f&, bool) const;   // slot 53
    virtual void ClearPreviousStepCachedDataImpl();   // slot 54
    virtual void GetTransformImpl(hkTransformf&) const;   // slot 55
    virtual void SetTransformImpl(const hkTransformf&);   // slot 56
    virtual void GetLinearVelocityImpl(hkVector4f&) const;   // slot 57
    virtual void SetLinearVelocityImpl(const hkVector4f&);   // slot 58
    virtual bool CheckPenetrationImpl();   // slot 59
    virtual bool IntegrateStepImpl(BSTArray<NiPointer<bhkNPCollisionObject>,BSTArrayHeapAllocator>*);   // slot 60
    virtual void FinishMoveImpl(const MoveData&);   // slot 61
    virtual void CheckSupportImpl();   // slot 62
    virtual void SetWorldImpl(bhkWorld*);   // slot 63
    virtual bhkWorld* GetWorldImpl() const;   // slot 64
    virtual hknpBodyId GetBodyIdImpl() const;   // slot 65
    virtual const hknpBody* GetBodyImpl() const;   // slot 66
    virtual bool SetShapeImpl(hknpShape*, const hkVector4f&);   // slot 67
    virtual float GetVDBAlpha() const;   // slot 68
    virtual bool GetCurrentCollisionsImpl(BSScrapArray<hknpBody const*>&);   // slot 69
    virtual bool HasPhysicsStepSubscriptionsImpl() const;   // slot 70
    virtual bool AddPhysicsStepSubscriptionsImpl();   // slot 71
    virtual bool RemovePhysicsStepSubscriptionsImpl();   // slot 72
    virtual void RotateImpl(const hkTransformf&, bool);   // slot 73
    virtual void SendEventOnNonSupportContactsImpl(BSTEventSink<bhkNonSupportContactEvent>&, bool);   // slot 74
    virtual void ApplyMoveImmediately();   // slot 75
    virtual void ClearCollectorDataImpl();   // slot 76

    char pad450[0x30];
    bhkCharacterPointCollector PointCollector;   // 0x480
};
