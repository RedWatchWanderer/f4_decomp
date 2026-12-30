// hclTaperedCapsuleShape
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "hclShape.h"
#include "hkPlanarPrelude.h"

class hkSimdFloat32;
class hkTransformf;

class hclTaperedCapsuleShape : public hclShape
{
public:
    virtual hclShape* createTransformedShapeVirtual(const hkTransformf&, hclShape::hclShapeBufferStorage&) const;   // slot 4
    virtual void getClosestPointVirtual(const hkVector4f& localPos, const hkSimdFloat32& particleRadius, unsigned short particleIndex, hkVector4f& pointOnSurface, hkVector4f& normal, hkSimdFloat32& signedDistance) const;   // slot 5
    virtual void getClosestPoint4Virtual(const hkVector4f* const localPos, const hkVector4f& particleRadii, const unsigned short* const particleIndices, hkVector4f* const pointOnSurface, hkVector4f* const normal, hkVector4f& signedDistance) const;   // slot 6

    void getClosestPoint(
        const hkVector4f& P, const hkSimdFloat32& particleRadius, unsigned short particleIndex, hkVector4f& pointOnSurface,
        hkVector4f& normal, hkSimdFloat32& signedDistance) const;
    void getClosestPoint4(
        const hkVector4f* const P, const hkVector4f& particleRadii, const unsigned short* const particleIndices,
        hkVector4f* const pointOnSurface, hkVector4f* const normal, hkVector4f& signedDistance) const;

protected:
    char pad18[0x8];
    hkVector4f m_small;   // 0x20
    hkVector4f m_big;   // 0x30
    hkVector4f m_coneApex;   // 0x40
    hkVector4f m_coneAxis;   // 0x50
    hkVector4f m_lVec;   // 0x60
    hkVector4f m_dVec;   // 0x70
    hkVector4f m_tanThetaVecNeg;   // 0x80
    float m_smallRadius;   // 0x90
    float m_bigRadius;   // 0x94
    float m_l;   // 0x98
    float m_d;   // 0x9C
    float m_cosTheta;   // 0xA0
    float m_sinTheta;   // 0xA4
    float m_tanTheta;   // 0xA8
    float m_tanThetaSqr;   // 0xAC
};
