// BSNavmesh
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: base classes.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

class BSNavmeshInfo;

class BSNavmesh
{
public:
    virtual ~BSNavmesh();   // slot 0
    virtual unsigned int QNavmeshID() const = 0;   // slot 1

    void DisablePortal(unsigned short aTriangleIndex, int aEdgeIndex);
    BSNavmeshInfo* QNavmeshInfo() const;
    void SetPortalSwap(unsigned short aOriginalTriIndex, int aOriginalEdgeIndex, unsigned short aNewTriIndex, int aNewEdgeIndex);

protected:
    char pad08[0x1e0];
    BSNavmeshInfo* pNavmeshInfo;   // 0x1E8
    char pad1F0[0x18];
};
