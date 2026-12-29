// hknpVehicleWheelCollide
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): a virtual function whose types are not declared here; the comment above gives its declaration.
#pragma once
#include "f4_common.h"
#include "hkPlanarPrelude.h"
#include "havok_base.h"

class hknpVehicleInstance;
class hknpWorld;

class hknpVehicleWheelCollide : public hkReferencedObject
{
public:
    virtual void init(const hknpVehicleInstance*) = 0;   // slot 4
    // void collideWheels(const float, const hknpVehicleInstance *, hknpVehicleWheelCollide::CollisionDetectionWheelOutput *, hknpWorld *) = 0
    virtual void slot5() = 0;   // slot 5
    virtual void updateBeforeCollisionDetection(const hknpVehicleInstance*) = 0;   // slot 6
    virtual void addToWorld(hknpWorld*) = 0;   // slot 7
    virtual void removeFromWorld() = 0;   // slot 8
    virtual void setCollisionFilterInfo(unsigned int) = 0;   // slot 9
    // void wheelCollideCallback(const hknpVehicleInstance *, unsigned char, hknpVehicleWheelCollide::CollisionDetectionWheelOutput &)
    virtual void slot10();   // slot 10

    hkBool m_alreadyUsed;   // 0x10
    char pad11[0x3];
    unsigned int m_wheelCollisionFilterInfo;   // 0x14
};
