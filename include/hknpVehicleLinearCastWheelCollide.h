// hknpVehicleLinearCastWheelCollide
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "hknpCollisionTypes.h"
#include "hknpVehicleWheelCollide.h"

class hkBool;
struct hknpCollisionResult;
class hknpVehicleInstance;
class hknpWorld;

class hknpVehicleLinearCastWheelCollide : public hknpVehicleWheelCollide
{
public:
    virtual hkBool castSingleWheel(const hknpVehicleInstance*, unsigned char, hknpWorld*, hknpCollisionResult&) const;   // slot 11
    virtual void getCollisionOutputFromCastResult(const hknpVehicleInstance*, unsigned char, const hknpCollisionResult&, hknpWorld*, hknpVehicleWheelCollide::CollisionDetectionWheelOutput&) const;   // slot 12
    virtual void getCollisionOutputWithoutHit(const hknpVehicleInstance*, unsigned char, hknpVehicleWheelCollide::CollisionDetectionWheelOutput&) const;   // slot 13
    virtual void init(const hknpVehicleInstance*);   // slot 4
    virtual void collideWheels(const float, const hknpVehicleInstance*, hknpVehicleWheelCollide::CollisionDetectionWheelOutput*, hknpWorld*);   // slot 5
    virtual void updateBeforeCollisionDetection(const hknpVehicleInstance*);   // slot 6
    virtual void addToWorld(hknpWorld* world);   // slot 7
    virtual void removeFromWorld();   // slot 8
    virtual void setCollisionFilterInfo(unsigned int filterInfo);   // slot 9
    virtual void wheelCollideCallback(const hknpVehicleInstance* vehicle, unsigned char wheelIndex, hknpVehicleWheelCollide::CollisionDetectionWheelOutput& cdInfo);   // slot 10

    void centerWheelContactPoint(
        const hknpVehicleInstance* vehicle, unsigned char wheelIndex,
        hknpVehicleWheelCollide::CollisionDetectionWheelOutput& cdInfo) const;

    char pad18[0x10];
    float m_maxExtraPenetration;   // 0x28
    float m_startPointTolerance;   // 0x2C
    hknpBodyId m_chassisBody;   // 0x30
    char pad34[0x4];
};
