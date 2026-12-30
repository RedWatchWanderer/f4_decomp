// BSPathingLOSMap
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "NiPoint3.h"

class BSPathingLOSMap
{
public:
    void ClearUnseenTriangles();

private:
    char pad00[0x30];
    char* pTriangleScores;   // 0x30
    char pad38[0x18];
    unsigned int iTotalTriangleCount;   // 0x50
    unsigned int iTotalTrianglesSeen;   // 0x54
    unsigned int iTotalTrianglesUnseen;   // 0x58
    char iMaxScore;   // 0x5C
    char iMinScore;   // 0x5D
    char pad5E[0x2];
    NiPoint3 Center;   // 0x60
    float fRadius;   // 0x6C
    unsigned int iRefCount;   // 0x70
    char pad74[0x4];
};
