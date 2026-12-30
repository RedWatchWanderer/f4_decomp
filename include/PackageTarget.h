// PackageTarget
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

class PackageTarget
{
public:
    int GetTargValue() const;
    void SetTargValue(int aiValue);

private:
    unsigned char eTargType;   // 0x0
    char pad01[0xf];
    int iValue;   // 0x10
    char pad14[0x4];
};
