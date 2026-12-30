// bhkCharacterController
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: further base classes.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "BSBound.h"
#include "NiPoint3.h"
#include "bhkNPCollisionObjectUnlinked.h"
#include "hkPlanarPrelude.h"
#include "hknpCharacterContext.h"
#include "hknpCharacterState.h"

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
class bhkCharacterControllerCinfo;
class bhkICharOrientationController;
class bhkNPCollisionObject;
class bhkNonSupportContactEvent;
class bhkWorld;
class hkTransformf;
class hknpBody;
struct hknpBodyId;
class hknpShape;
enum COL_LAYER : int;
enum SHAPE_TYPES : int;

class bhkCharacterController : public bhkNPCollisionObjectUnlinked
{
public:
    enum CHARACTER_SIZE : int;

private:
    virtual float GetKeepDistanceImpl() const = 0;   // slot 49
    virtual void InitPhysicsSystemImpl(const bhkCharacterControllerCinfo&) = 0;   // slot 50
    virtual void GetPositionImpl(hkVector4f&, bool) const = 0;   // slot 51
    virtual void SetPositionImpl(const hkVector4f&, bool, bool) = 0;   // slot 52
    virtual void GetPredictedPositionImpl(hkVector4f&, bool) const = 0;   // slot 53
    virtual void ClearPreviousStepCachedDataImpl() = 0;   // slot 54
    virtual void GetTransformImpl(hkTransformf&) const = 0;   // slot 55
    virtual void SetTransformImpl(const hkTransformf&) = 0;   // slot 56
    virtual void GetLinearVelocityImpl(hkVector4f&) const = 0;   // slot 57
    virtual void SetLinearVelocityImpl(const hkVector4f&) = 0;   // slot 58
    virtual bool CheckPenetrationImpl() = 0;   // slot 59
    virtual bool IntegrateStepImpl(BSTArray<NiPointer<bhkNPCollisionObject>,BSTArrayHeapAllocator>*) = 0;   // slot 60
    virtual void FinishMoveImpl(const MoveData&) = 0;   // slot 61
    virtual void CheckSupportImpl() = 0;   // slot 62
    virtual void SetWorldImpl(bhkWorld*) = 0;   // slot 63
    virtual bhkWorld* GetWorldImpl() const = 0;   // slot 64
    virtual hknpBodyId GetBodyIdImpl() const = 0;   // slot 65
    virtual const hknpBody* GetBodyImpl() const = 0;   // slot 66
    virtual bool SetShapeImpl(hknpShape*, const hkVector4f&) = 0;   // slot 67
    virtual float GetVDBAlpha() const = 0;   // slot 68
    virtual bool GetCurrentCollisionsImpl(BSScrapArray<hknpBody const*>&) = 0;   // slot 69
    virtual bool HasPhysicsStepSubscriptionsImpl() const = 0;   // slot 70
    virtual bool AddPhysicsStepSubscriptionsImpl() = 0;   // slot 71
    virtual bool RemovePhysicsStepSubscriptionsImpl() = 0;   // slot 72
    virtual void RotateImpl(const hkTransformf&, bool) = 0;   // slot 73
    virtual void SendEventOnNonSupportContactsImpl(BSTEventSink<bhkNonSupportContactEvent>&, bool) = 0;   // slot 74
    virtual void ApplyMoveImmediately() = 0;   // slot 75
    virtual void ClearCollectorDataImpl() = 0;   // slot 76

public:
    void EnableStepHeightMod();
    static float GetMinHurtfulMass();
    static bool GetUseCharRB();
    float QActorHeight() const;
    float QBumpedForce() const;
    static unsigned int QBumperMaterial();
    SHAPE_TYPES QShapeType() const;
    int QSupportCount() const;
    float QVelocityTime() const;
    static void SetGravFrictDampSpeed(float afSpeed);
    static void SetMinHurtfulMass(float afValue);
    static void SetMoveLimitMass(float afValue);
    static void SetMultipleStepSpeed(float afValue);
    void SetRotationModifier(float afRotationMod, float afTime);
protected:
    static bool CheckLayerPenetration(COL_LAYER aeLayer);

public:
    char pad30[0x110];
    hkVector4f ForwardVec;   // 0x140
    char pad150[0x10];
    hkVector4f OutVelocity;   // 0x160
    hkVector4f InitialVelocity;   // 0x170
    hkVector4f VelocityMod;   // 0x180
    hkVector4f Direction;   // 0x190
protected:
    hkVector4f RotCenter;   // 0x1A0
    hkVector4f PushDelta;   // 0x1B0
    hkVector4f FakeSupportStart;   // 0x1C0
    hkVector4f hkUp;   // 0x1D0
    hkVector4f hkSupportNorm;   // 0x1E0
    BSBound CollisionBound;   // 0x1F0
    BSBound BumperCollisionBound;   // 0x220
public:
    NiPoint3 CachedLinearVelocity;   // 0x250
    NiPoint3 RemainderDeltaWS;   // 0x25C
protected:
    bhkICharOrientationController* pOrientationCtrl;   // 0x268
    char pad270[0x30];
    hknpCharacterContext Context;   // 0x2A0
    unsigned int iFlags;   // 0x300
    hknpCharacterState::hknpCharacterStateType eWantState;   // 0x304
    float fVelocityTime;   // 0x308
    float fRotMod;   // 0x30C
    float fRotModTime;   // 0x310
    float fCalculatePitchTimer;   // 0x314
    float fAcrobatics;   // 0x318
    float fCenter;   // 0x31C
    float fWaterHeight;   // 0x320
    float fJumpHeight;   // 0x324
    float fFallStartHeight;   // 0x328
    float fFallTime;   // 0x32C
    float fGravity;   // 0x330
    float fPitchAngle;   // 0x334
    float fRollAngle;   // 0x338
    float fPitchMult;   // 0x33C
    float fScale;   // 0x340
    float fSwimFloatHeight;   // 0x344
    float fActorHeight;   // 0x348
    float fSpeedPct;   // 0x34C
    unsigned int iPushCount;   // 0x350
    SHAPE_TYPES eShapeType;   // 0x354
    SHAPE_TYPES eSizedShapeType;   // 0x358
    char pad35C[0x14];
    float fRadius;   // 0x370
    float fHeight;   // 0x374
    float fDestRadius;   // 0x378
    float fLODDistance;   // 0x37C
    bhkCharacterController::CHARACTER_SIZE eSize;   // 0x380
    unsigned int iPriority;   // 0x384
    int iSupportCount;   // 0x388
    char pad38C[0xc];
    float fBumpedForce;   // 0x398
    char pad39C[0x44];
    void* pUserData;   // 0x3E0
    char pad3E8[0x30];
    float fMaxSlope;   // 0x418
    unsigned int eSupportMaterial;   // 0x41C
    COL_LAYER eSupportLayer;   // 0x420
    float fStepHeight;   // 0x424
    float StepHeightMod;   // 0x428
    float StepHeightModTimer;   // 0x42C
    const float fCastDepthC;   // 0x430
    unsigned int iNumCollisions;   // 0x434
    unsigned int uiStickyCollisionGroup;   // 0x438
    bool bAllSurfacesStopped;   // 0x43C
    bool bStickyCollisions;   // 0x43D
    bool bFakeSupport;   // 0x43E
    bool bCalculatePitch;   // 0x43F
    bool bUseBumper;   // 0x440
    bool bHasBumper;   // 0x441
    bool bInAirPreMove;   // 0x442
    char pad443[0xd];
};
