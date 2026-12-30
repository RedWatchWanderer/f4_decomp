// hknpProjectileGun
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "hknpFirstPersonGun.h"

class hkTransformf;
struct hknpBodyId;
class hknpWorld;

class hknpProjectileGun : public hknpFirstPersonGun
{
public:
    virtual void onGunFired(hknpWorld* world, const hkTransformf& viewTransform);   // slot 10
    virtual void onUpdate(float, hknpWorld*, hknpBodyId, const hkTransformf&, bool, bool);   // slot 11
protected:
    virtual void destroyAgedProjectiles(float);   // slot 12
public:
    virtual void reset(hknpWorld* world);   // slot 9

protected:
    void clearProjectiles();

public:
    int m_maxProjectiles;   // 0x40
    float m_reloadTime;   // 0x44
    float m_reload;   // 0x48
    char pad4C[0x14];
    hknpWorld* m_npWorld;   // 0x60
};
