// BSOcclusionShape
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSMultiBoundShape.h"
#include "NiMatrix3.h"
#include "NiObject.h"
#include "NiPoint3A.h"

class NiCloningProcess;
class NiFrustumPlanes;
class NiPoint3;

class BSOcclusionShape : public NiObject
{
public:
    virtual bool GetIsPlane() = 0;   // slot 40
    virtual bool GetIsBox() = 0;   // slot 41
    virtual NiObject* CreateClone(NiCloningProcess&);   // slot 26

    static void SetAdjustedViewPlanes(const NiFrustumPlanes& aViewPlanes, const NiPoint3& aViewPos);
    void SetCullResult(BSMultiBoundShape::BSMBCullResult kcullres);

protected:
    NiPoint3A kCenter;   // 0x10
    NiMatrix3 kRotation;   // 0x20
    BSMultiBoundShape::BSMBCullResult kCullResult;   // 0x50
    bool bDirtyVertices;   // 0x54
    char pad55[0xb];
};
