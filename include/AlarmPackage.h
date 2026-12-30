// AlarmPackage
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "TESPackage.h"

class BGSLoadFormBuffer;

class AlarmPackage : public TESPackage
{
public:
    virtual void InitLoadGame(BGSLoadFormBuffer* apLoadGameBuffer);   // slot 19

private:
    char padC8[0x10];
    bool bForceGreet;   // 0xD8
    char padD9[0x7];
};
