// BSMultiBoundShape
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "NiObject.h"

class BSMultiBound;
class NiBound;
class NiFrustumPlanes;
class NiPoint3;
class NiStream;
class NiTransform;

class BSMultiBoundShape : public NiObject
{
public:
    enum BSMBCullResult : int;
    enum BSMBShapeType : int;
    enum BSMBIntersectResult : int
    {
        BS_INTERSECT_NONE,
        BS_INTERSECT_PARTIAL,
        BS_INTERSECT_CONTAINSTARGET,
    };

    virtual BSMultiBoundShape::BSMBShapeType QType() const = 0;   // slot 40
    virtual float QMultiBoundRadius() const = 0;   // slot 41
    virtual BSMultiBoundShape::BSMBIntersectResult CheckBound(const NiBound&) const = 0;   // slot 43
    virtual BSMultiBoundShape::BSMBIntersectResult CheckBound(const BSMultiBound&) const = 0;   // slot 42
    virtual bool WithinFrustum(const NiFrustumPlanes&) const = 0;   // slot 44
    virtual bool CompletelyWithinFrustum(const NiFrustumPlanes&) const = 0;   // slot 45
    virtual void GetNiBound(NiBound&) const = 0;   // slot 46
    virtual bool GetPointWithin(const NiPoint3&) const;   // slot 47
    virtual void SetCenter(const NiPoint3&);   // slot 48
    virtual bool MoveToWorld(const NiTransform&);   // slot 49
    virtual void LinkObject(NiStream& arStream);   // slot 28
    virtual bool RegisterStreamables(NiStream& arStream);   // slot 29

protected:
    BSMultiBoundShape::BSMBCullResult kCullResult;   // 0x10
    char pad14[0x4];
};
