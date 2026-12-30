// BSOcclusionPlane
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSOcclusionShape.h"
#include "NiFrustumPlanes.h"
#include "NiPoint2.h"
#include "NiPoint3.h"

class BSOcclusionPlane : public BSOcclusionShape
{
public:
    virtual bool GetIsPlane();   // slot 40
    virtual bool GetIsBox();   // slot 41

protected:
    NiPoint2 kHalfExtents;   // 0x60
    NiFrustumPlanes kCachedPlanes;   // 0x68
    NiPoint3 kCachedVertices[4];   // 0xD8
    bool bDisabledPlanes[4];   // 0x108
    bool bTwoSided;   // 0x10C
    char pad10D[0x3];
    BSOcclusionPlane* pLinkedPlanes[4];   // 0x110
};
