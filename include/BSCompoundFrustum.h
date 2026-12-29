// BSCompoundFrustum
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "NiFrustumPlanes.h"
#include "NiPoint3.h"

class NiCamera;

namespace BSCoreUtils {
struct BSCPUFeatures;
}

class BSCompoundFrustum
{
public:
    int QOpCount();

protected:
    char pad00[0x30];
    NiFrustumPlanes kViewFrustum;   // 0x30
    NiPoint3 kViewPosition;   // 0xA0
    char padAC[0x4];
    const NiCamera* pCamera;   // 0xB0
    const BSCoreUtils::BSCPUFeatures* const pCPUFeatures;   // 0xB8
    int iFreePlane;   // 0xC0
    int iFreeOp;   // 0xC4
    int iFirstOp;   // 0xC8
    bool bSkipViewFrustum;   // 0xCC
    bool bPrethreaded;   // 0xCD
    char padCE[0x2];
};
