// hknpCapsuleShape
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
#pragma once
#include "f4_common.h"
#include "hkPlanarPrelude.h"
#include "hknpCollisionTypes.h"

class hkClass;

class hknpCapsuleShape : public hknpConvexPolytopeShape
{
public:
    virtual hknpShapeType::Enum getType() const;   // slot 4
    virtual int getNumberOfSupportVertices() const;   // slot 8
    virtual float calcMinAngleBetweenFaces() const;   // slot 16

    static const hkClass& staticClass();

    hkVector4f m_a;   // 0x50
    hkVector4f m_b;   // 0x60
};
