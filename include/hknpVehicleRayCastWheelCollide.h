// hknpVehicleRayCastWheelCollide
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "hknpVehicleInstance.h"
#include "hknpVehicleWheelCollide.h"

class hkAabb;
class hkClass;
class hknpClosestHitCollector;
class hknpCollisionQueryCollector;
class hknpWorld;

class hknpVehicleRayCastWheelCollide : public hknpVehicleWheelCollide
{
public:
    virtual void calcWheelsAABB(const hknpVehicleInstance*, hkAabb&) const;   // slot 11
    virtual void castSingleWheel(const hknpVehicleInstance::WheelInfo&, hknpWorld* const, hknpCollisionQueryCollector*) const;   // slot 12
    virtual void getCollisionOutputFromCastResult(const hknpVehicleInstance*, unsigned char, const hknpClosestHitCollector&, hknpVehicleWheelCollide::CollisionDetectionWheelOutput&, hknpWorld*) const;   // slot 13
    virtual void getCollisionOutputWithoutHit(const hknpVehicleInstance*, unsigned char, hknpVehicleWheelCollide::CollisionDetectionWheelOutput&) const;   // slot 14
    virtual void init(const hknpVehicleInstance* vehicle);   // slot 4
    virtual void collideWheels(const float, const hknpVehicleInstance*, hknpVehicleWheelCollide::CollisionDetectionWheelOutput*, hknpWorld*);   // slot 5
    virtual void updateBeforeCollisionDetection(const hknpVehicleInstance* vehicle);   // slot 6
    virtual void addToWorld(hknpWorld* world);   // slot 7
    virtual void removeFromWorld();   // slot 8
    virtual void setCollisionFilterInfo(unsigned int);   // slot 9

    static const hkClass& staticClass();
};
