// hknpVehicleRayCastWheelCollide
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): a virtual function whose types are not declared here; the comment above gives its declaration.
#pragma once
#include "f4_common.h"
#include "hknpVehicleWheelCollide.h"

class hkAabb;
class hkClass;
class hknpVehicleInstance;
class hknpWorld;

class hknpVehicleRayCastWheelCollide : public hknpVehicleWheelCollide
{
public:
    virtual void calcWheelsAABB(const hknpVehicleInstance*, hkAabb&) const;   // slot 11
    // void castSingleWheel(const hknpVehicleInstance::WheelInfo &, hknpWorld * const, hknpCollisionQueryCollector *) const
    virtual void slot12() const;   // slot 12
    // void getCollisionOutputFromCastResult(const hknpVehicleInstance *, unsigned char, const hknpClosestHitCollector &, hknpVehicleWheelCollide::CollisionDetectionWheelOutput &, hknpWorld *) const
    virtual void slot13() const;   // slot 13
    // void getCollisionOutputWithoutHit(const hknpVehicleInstance *, unsigned char, hknpVehicleWheelCollide::CollisionDetectionWheelOutput &) const
    virtual void slot14() const;   // slot 14
    virtual void init(const hknpVehicleInstance* vehicle);   // slot 4
    // void collideWheels(const float, const hknpVehicleInstance *, hknpVehicleWheelCollide::CollisionDetectionWheelOutput *, hknpWorld *)
    virtual void slot5();   // slot 5
    virtual void updateBeforeCollisionDetection(const hknpVehicleInstance* vehicle);   // slot 6
    virtual void addToWorld(hknpWorld* world);   // slot 7
    virtual void removeFromWorld();   // slot 8
    virtual void setCollisionFilterInfo(unsigned int);   // slot 9

    static const hkClass& staticClass();
};
