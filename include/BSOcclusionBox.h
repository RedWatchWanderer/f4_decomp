// BSOcclusionBox
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
#pragma once
#include "f4_common.h"
#include "BSOcclusionShape.h"
#include "NiFrustumPlanes.h"
#include "NiPoint3A.h"

class BSMultiBoundShape;

class BSOcclusionBox : public BSOcclusionShape
{
public:
    virtual bool GetIsPlane();   // slot 40
    virtual bool GetIsBox();   // slot 41

    BSMultiBoundShape* QMBShape() const;

protected:
    NiPoint3A kHalfExtents;   // 0x60
    NiFrustumPlanes kCachedPlanes[2];   // 0x70
    NiPoint3A kCachedVertices[8];   // 0x150
    BSMultiBoundShape* pMBShape;   // 0x1D0
    bool bDisabledPlanes[12];   // 0x1D8
    int iSecondaryFacePlanes[6];   // 0x1E4
    unsigned int uiHullIndex[8];   // 0x1FC
    unsigned int uiHullLength;   // 0x21C
};
