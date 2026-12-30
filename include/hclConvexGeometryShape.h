// hclConvexGeometryShape
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "hclShape.h"
#include "hkPlanarPrelude.h"

class hkSimdFloat32;

class hclConvexGeometryShape : public hclShape
{
public:
    virtual hclShape* createTransformedShapeVirtual(const hkTransformf&, hclShape::hclShapeBufferStorage&) const;   // slot 4
    virtual void getClosestPointVirtual(const hkVector4f& localPos, const hkSimdFloat32& particleRadius, unsigned short particleIndex, hkVector4f& pointOnSurface, hkVector4f& normal, hkSimdFloat32& signedDistance) const;   // slot 5
    virtual void getClosestPoint4Virtual(const hkVector4f*, const hkVector4f&, const unsigned short*, hkVector4f*, hkVector4f*, hkVector4f&) const;   // slot 6

    void getClosestPoint(
        const hkVector4f& worldPos, const hkSimdFloat32& particleRadius, unsigned short particleIndex,
        hkVector4f& pointOnSurface, hkVector4f& normal, hkSimdFloat32& signedDistance) const;

private:
    char pad18[0x38];
    hkTransformf m_localFromWorld;   // 0x50
    hkTransformf m_worldFromLocal;   // 0x90
    hkAabb m_objAabb;   // 0xD0
    hkVector4f m_geomCentroid;   // 0xF0
    hkVector4f m_invCellSize;   // 0x100
    unsigned short m_gridRes;   // 0x110
    char pad112[0xe];
};
