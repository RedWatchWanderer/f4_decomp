// BGSTerrainNode
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"

class BGSTerrainManager;

class BGSTerrainNode
{
public:
    short GetX() const;
    short GetY() const;

private:
    BGSTerrainManager* pManager;   // 0x0
    char pad08[0x28];
    BGSTerrainNode* pChildren;   // 0x30
    BGSTerrainNode* pParent;   // 0x38
    unsigned int uiNodeState;   // 0x40
    unsigned int uiNodeNumber;   // 0x44
    short sBaseCellX;   // 0x48
    short sBaseCellY;   // 0x4A
    float fFade;   // 0x4C
};
