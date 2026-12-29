// BSMultiBoundShape
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): a virtual function whose types are not declared here; the comment above gives its declaration.
#pragma once
#include "f4_common.h"
#include "NiObject.h"

class NiBound;
class NiFrustumPlanes;
class NiPoint3;
class NiStream;
class NiTransform;

class BSMultiBoundShape : public NiObject
{
public:
    // BSMultiBoundShape::BSMBShapeType QType(void) const = 0
    virtual void slot40() const = 0;   // slot 40
    virtual float QMultiBoundRadius() const = 0;   // slot 41
    // BSMultiBoundShape::BSMBIntersectResult CheckBound(const BSMultiBound &) const = 0
    virtual void slot42() const = 0;   // slot 42
    // BSMultiBoundShape::BSMBIntersectResult CheckBound(const NiBound &) const = 0
    virtual void slot43() const = 0;   // slot 43
    virtual bool WithinFrustum(const NiFrustumPlanes&) const = 0;   // slot 44
    virtual bool CompletelyWithinFrustum(const NiFrustumPlanes&) const = 0;   // slot 45
    virtual void GetNiBound(NiBound&) const = 0;   // slot 46
    virtual bool GetPointWithin(const NiPoint3&) const;   // slot 47
    virtual void SetCenter(const NiPoint3&);   // slot 48
    virtual bool MoveToWorld(const NiTransform&);   // slot 49
    virtual void LinkObject(NiStream& arStream);   // slot 28
    virtual bool RegisterStreamables(NiStream& arStream);   // slot 29

private:
    char pad10[0x8];
};
