// DECAL_DATA_DATA
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

struct DECAL_DATA_DATA
{
    float fDecalMinWidth;   // 0x0
    float fDecalMaxWidth;   // 0x4
    float fDecalMinHeight;   // 0x8
    float fDecalMaxHeight;   // 0xC
    float fDepth;   // 0x10
    float fShininess;   // 0x14
    float fParallaxScale;   // 0x18
    unsigned char cParallaxPasses;   // 0x1C
    unsigned char cFlags;   // 0x1D
    char pad1E[0x2];
    unsigned int iColor;   // 0x20
};
