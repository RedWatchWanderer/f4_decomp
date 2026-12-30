// PACKAGE_DATA
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

struct PACKAGE_DATA
{
    unsigned int iPackFlags;   // 0x0
    char cPackType;   // 0x4
    char cInterruptOverrideType;   // 0x5
    unsigned char ucMaxSpeed;   // 0x6
    char pad07[0x1];
    unsigned short iFOBehaviorFlags;   // 0x8
    unsigned short iPackageSpecificFlags;   // 0xA
};
