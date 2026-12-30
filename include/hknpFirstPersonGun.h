// hknpFirstPersonGun
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "hkPlanarPrelude.h"

class hkTransformf;
struct hknpBodyId;
class hknpWorld;

class hknpFirstPersonGun : public hkReferencedObject
{
public:
    virtual void initGun(hknpWorld* world);   // slot 4
    virtual void fireGun(hknpWorld* world, const hkTransformf& viewTransform);   // slot 5
    virtual void stepGun(float, hknpWorld*, hknpBodyId, const hkTransformf&, bool, bool);   // slot 6
    virtual void quitGun(hknpWorld*);   // slot 7
    virtual const char* getName() const;   // slot 8
    virtual void reset(hknpWorld* world);   // slot 9

    char pad10[0x8];
    hkStringPtr m_name;   // 0x18
    char pad20[0x18];
    unsigned int m_collisionFilterInfo;   // 0x38
    char pad3C[0x4];
};
