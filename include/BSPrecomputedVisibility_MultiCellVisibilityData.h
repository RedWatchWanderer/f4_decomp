// BSPrecomputedVisibility::MultiCellVisibilityData
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: base classes.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "BSNonReentrantSpinLock.h"
#include "BSSpinLock.h"

namespace BSJobs {
class JobList;
}

namespace BSPrecomputedVisibility {
struct BackgroundQuery;
struct BackgroundShadowQuery;
}

namespace Umbra {
class OcclusionBuffer;
class ShadowCullerExt;
class Tome;
}

namespace BSPrecomputedVisibility {
class MultiCellVisibilityData
{
public:
    enum QueryMode : int;

    void Resume();

private:
    char pad00[0x30];
    BSSpinLock kUpdateTomeLock;   // 0x30
    BSNonReentrantSpinLock kUpdateDynamicLock;   // 0x38
    char pad3C[0xc];
    BSJobs::JobList* pQueryJobList;   // 0x48
    char pad50[0x8];
    BSJobs::JobList* pShadowQueryJobList;   // 0x58
    char pad60[0x78];
    const Umbra::Tome* pSingleCellUmbraTome;   // 0xD8
    char padE0[0x10];
    Umbra::ShadowCullerExt* pShadowCuller;   // 0xF0
    Umbra::ShadowCullerExt* pRainCuller;   // 0xF8
    BSPrecomputedVisibility::MultiCellVisibilityData::QueryMode CurrentQueryMode;   // 0x100
    bool bIsPaused;   // 0x104
    bool bNeedsBuild;   // 0x105
    char pad106[0x2];
    BSPrecomputedVisibility::BackgroundQuery* pBackgroundQueriesA;   // 0x108
    BSPrecomputedVisibility::BackgroundShadowQuery* pBackgroundShadowQueriesA;   // 0x110
    Umbra::OcclusionBuffer* pUmbraOcclusionBuffer;   // 0x118
};
}
