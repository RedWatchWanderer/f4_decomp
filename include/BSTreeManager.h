// BSTreeManager
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: base classes.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "BSSpinLock.h"
#include "NiPoint2.h"

class BSTreeManager
{
public:
    class IQueryCullingCamera;

    bool QTreesEnabled();
    void SetCullingCamera(BSTreeManager::IQueryCullingCamera* apICamera);
    void SetTreesEnabled(bool abEnableTrees);

protected:
    char pad00[0x1];
    bool bTreesEnabled;   // 0x1
    bool bTreeAnimationsEnabled;   // 0x2
    bool m_bForceFullDetail;   // 0x3
    char pad04[0x4];
    BSTreeManager::IQueryCullingCamera* pICamera;   // 0x8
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
