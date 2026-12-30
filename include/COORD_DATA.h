// COORD_DATA
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "NiPoint2.h"
#include "NiPoint3.h"

struct COORD_DATA
{
    NiPoint2 Cellpoint;   // 0x0
    NiPoint2 Blockpoint;   // 0x8
    char pad10[0x8];
    int iBlock;   // 0x18
    NiPoint2 Tilepoint;   // 0x1C
    char pad24[0x8];
    int iShape;   // 0x2C
    NiPoint3 Vertcoord;   // 0x30
    int iVertidx;   // 0x3C
    int iTrivertidx[3];   // 0x40
    bool bTriright;   // 0x4C
    bool bTriupper;   // 0x4D
    char pad4E[0x2];
};
