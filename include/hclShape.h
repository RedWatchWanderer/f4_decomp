// hclShape
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "hkPlanarPrelude.h"

class hkSimdFloat32;
class hkTransformf;
class hkVector4f;

class hclShape : public hkReferencedObject
{
public:
    struct hclShapeBufferStorage;

    virtual hclShape* createTransformedShapeVirtual(const hkTransformf&, hclShape::hclShapeBufferStorage&) const = 0;   // slot 4
    virtual void getClosestPointVirtual(const hkVector4f&, const hkSimdFloat32&, const unsigned short, hkVector4f&, hkVector4f&, hkSimdFloat32&) const = 0;   // slot 5
    virtual void getClosestPoint4Virtual(const hkVector4f*, const hkVector4f&, const unsigned short*, hkVector4f*, hkVector4f*, hkVector4f&) const = 0;   // slot 6

private:
    char pad10[0x8];
};
