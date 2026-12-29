// DestructibleObjectData
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"

class DestructibleObjectStage;

class DestructibleObjectData
{
public:
    unsigned int iHealth;   // 0x0
    unsigned char cNumStages;   // 0x4
    unsigned char cFlags;   // 0x5
    char pad06[0x2];
    DestructibleObjectStage** pStagesArray;   // 0x8
    char pad10[0x8];
    volatile int iReplacementModelRefCount;   // 0x18
    char pad1C[0xc];
};
