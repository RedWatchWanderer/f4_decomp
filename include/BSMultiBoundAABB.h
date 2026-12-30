// BSMultiBoundAABB
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSMultiBoundShape.h"
#include "NiPoint3A.h"

class BSMultiBound;
class NiBound;
class NiFrustumPlanes;
class NiPlane;
class NiStream;

class BSMultiBoundAABB : public BSMultiBoundShape
{
public:
    virtual bool IntersectPlane(const NiPlane&) const;   // slot 50
    virtual void LinkObject(NiStream& arStream);   // slot 28
    virtual bool RegisterStreamables(NiStream& arStream);   // slot 29
    virtual BSMultiBoundShape::BSMBShapeType QType() const;   // slot 40
    virtual float QMultiBoundRadius() const;   // slot 41
    virtual BSMultiBoundShape::BSMBIntersectResult CheckBound(const BSMultiBound&) const;   // slot 42
    virtual BSMultiBoundShape::BSMBIntersectResult CheckBound(const NiBound&) const;   // slot 43
    virtual bool WithinFrustum(const NiFrustumPlanes&) const;   // slot 44
    virtual bool CompletelyWithinFrustum(const NiFrustumPlanes&) const;   // slot 45
    virtual void GetNiBound(NiBound&) const;   // slot 46

protected:
    char pad18[0x8];
    NiPoint3A Center;   // 0x20
    NiPoint3A HalfExtents;   // 0x30
};
