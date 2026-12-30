// hclConvexHeightFieldShape
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "hclShape.h"
#include "hkPlanarPrelude.h"

class hkSimdFloat32;

class hclConvexHeightFieldShape : public hclShape
{
public:
    virtual hclShape* createTransformedShapeVirtual(const hkTransformf&, hclShape::hclShapeBufferStorage&) const;   // slot 4
    virtual void getClosestPointVirtual(const hkVector4f& localPos, const hkSimdFloat32& particleRadius, unsigned short particleIndex, hkVector4f& pointOnSurface, hkVector4f& normal, hkSimdFloat32& signedDistance) const;   // slot 5
    virtual void getClosestPoint4Virtual(const hkVector4f* const localPos, const hkVector4f& particleRadii, const unsigned short* const particleIndices, hkVector4f* const pointOnSurface, hkVector4f* const normal, hkVector4f& signedDistance) const;   // slot 6

    void getClosestPoint(
        const hkVector4f& localPos, const hkSimdFloat32& particleRadius, unsigned short particleIndex,
        hkVector4f& pointOnSurface, hkVector4f& normal, hkSimdFloat32& signedDistance) const;
    void getClosestPoint4(
        const hkVector4f* const localPos, const hkVector4f& particleRadii, const unsigned short* const particleIndices,
        hkVector4f* const pointOnSurface, hkVector4f* const normal, hkVector4f& signedDistance) const;

protected:
    unsigned short m_res;   // 0x18
    unsigned short m_resIncBorder;   // 0x1A
    char pad1C[0x4];
    hkVector4f m_floatCorrectionOffset;   // 0x20
    char pad30[0x10];
    int m_faces[6];   // 0x40
    char pad58[0x8];
    hkTransformf m_localToMapTransform;   // 0x60
    hkVector4f m_localToMapScale;   // 0xA0
};
