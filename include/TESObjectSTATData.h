// TESObjectSTATData
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

class BGSMaterialObject;

struct TESObjectSTATData
{
    BGSMaterialObject* pMaterialObj;   // 0x0
    float fMaterialThresholdAngle;   // 0x8
    float fLeafAmplitude;   // 0xC
    float fLeafFrequency;   // 0x10
    char pad14[0x4];
};
