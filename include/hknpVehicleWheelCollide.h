// hknpVehicleWheelCollide
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "hkPlanarPrelude.h"

class hknpVehicleInstance;
class hknpWorld;

class hknpVehicleWheelCollide : public hkReferencedObject
{
public:
    struct CollisionDetectionWheelOutput;

    virtual void init(const hknpVehicleInstance*) = 0;   // slot 4
    virtual void collideWheels(const float, const hknpVehicleInstance*, hknpVehicleWheelCollide::CollisionDetectionWheelOutput*, hknpWorld*) = 0;   // slot 5
    virtual void updateBeforeCollisionDetection(const hknpVehicleInstance*) = 0;   // slot 6
    virtual void addToWorld(hknpWorld*) = 0;   // slot 7
    virtual void removeFromWorld() = 0;   // slot 8
    virtual void setCollisionFilterInfo(unsigned int) = 0;   // slot 9
    virtual void wheelCollideCallback(const hknpVehicleInstance* vehicle, unsigned char wheelIndex, hknpVehicleWheelCollide::CollisionDetectionWheelOutput& cdInfo);   // slot 10

    hkBool m_alreadyUsed;   // 0x10
    char pad11[0x3];
    unsigned int m_wheelCollisionFilterInfo;   // 0x14
};
