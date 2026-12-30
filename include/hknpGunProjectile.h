// hknpGunProjectile
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "hkPlanarPrelude.h"
#include "hknpCollisionTypes.h"

struct hknpContactImpulseEvent;
class hknpProjectileGun;
class hknpWorld;

class hknpGunProjectile : public hkReferencedObject
{
public:
    virtual void onDestroy(hknpWorld*);   // slot 4
    virtual void onHit(hknpWorld*, const hknpContactImpulseEvent*);   // slot 5
    virtual void onUpdate(hknpWorld* npWorld, float timeStep);   // slot 6

protected:
    char pad10[0x4];
    hknpBodyId m_bodyId;   // 0x14
    float m_existenceTime;   // 0x18
    char pad1C[0x4];
    hknpProjectileGun* m_gun;   // 0x20
};
