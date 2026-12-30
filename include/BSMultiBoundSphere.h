// BSMultiBoundSphere
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
#pragma once
#include "f4_common.h"
#include "BSMultiBoundShape.h"
#include "NiPoint3.h"

class BSMultiBound;
class NiBound;
class NiFrustumPlanes;
class NiStream;

class BSMultiBoundSphere : public BSMultiBoundShape
{
public:
    virtual void LinkObject(NiStream& arStream);   // slot 28
    virtual bool RegisterStreamables(NiStream& arStream);   // slot 29
    virtual BSMultiBoundShape::BSMBShapeType QType() const;   // slot 40
    virtual float QMultiBoundRadius() const;   // slot 41
    virtual BSMultiBoundShape::BSMBIntersectResult CheckBound(const BSMultiBound&) const;   // slot 42
    virtual BSMultiBoundShape::BSMBIntersectResult CheckBound(const NiBound&) const;   // slot 43
    virtual bool WithinFrustum(const NiFrustumPlanes&) const;   // slot 44
    virtual bool CompletelyWithinFrustum(const NiFrustumPlanes&) const;   // slot 45
    virtual void GetNiBound(NiBound&) const;   // slot 46
    virtual bool GetPointWithin(const NiPoint3& aPoint) const;   // slot 47

protected:
    NiPoint3 Center;   // 0x18
    float Radius;   // 0x24
};
