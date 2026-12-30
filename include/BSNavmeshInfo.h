// BSNavmeshInfo
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "NiPoint3.h"

class BSCompressedNavmeshBounds;
class BSNavmesh;

class BSNavmeshInfo
{
public:
    bool GetNavMesh(BSNavmesh*& aReturnNavMeshPtr) const;
    unsigned short QConnectedDoorCount() const;
    void SetNavMesh(BSNavmesh* apNavMesh);

    unsigned int NavMeshID;   // 0x0
    NiPoint3 ApproxLocation;   // 0x4
    char pad10[0x8];
protected:
    unsigned int* pAdjacentMeshesA;   // 0x18
    char pad20[0x18];
    unsigned short usConnectedDoorCount;   // 0x38
    unsigned short usAdjacentMeshCount;   // 0x3A
    float fPreferredPercent;   // 0x3C
    BSNavmesh* pNavMesh;   // 0x40
    BSCompressedNavmeshBounds* pBounds;   // 0x48
    char pad50[0x8];
    unsigned short usPreferredStartIndex;   // 0x58
    unsigned char uiFlags;   // 0x5A
    char pad5B[0x5];
};
