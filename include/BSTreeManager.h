// BSTreeManager
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: base classes.
#pragma once
#include "f4_common.h"
#include "BSSpinLock.h"
#include "NiPoint2.h"

class BSTreeManager
{
public:
    bool QTreesEnabled();
    void SetTreesEnabled(bool abEnableTrees);

protected:
    char pad00[0x1];
    bool bTreesEnabled;   // 0x1
    bool bTreeAnimationsEnabled;   // 0x2
    bool m_bForceFullDetail;   // 0x3
    char pad04[0xc];
    BSSpinLock kSkinnedLock;   // 0x10
    BSSpinLock kTreeLock;   // 0x18
    char pad20[0x48];
    unsigned int uiNumSkinnedTreesUpdated;   // 0x68
    unsigned int uiNumTreesUpdated;   // 0x6C
    NiPoint2 kWindDir;   // 0x70
    float fWindStrength;   // 0x78
    float fLastUpdateTime;   // 0x7C
    float fLodDistSqr;   // 0x80
    char pad84[0x4];
};
