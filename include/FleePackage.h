// FleePackage
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "NiPoint3.h"
#include "TESPackage.h"

class FleePackage : public TESPackage
{
public:
    void ModFleeTimer(float aftime);
    void SetCombatMode(bool abCombatMode);
    void SetFleeSucceeded(bool abflag);
    void SetKnowsTarget(bool abflag);

private:
    char padC8[0x18];
    NiPoint3 pFleePoint;   // 0xE0
    float fFleeTimer;   // 0xEC
    char padF0[0x8];
    bool bEvaluatePoint;   // 0xF8
    bool bCombatMode;   // 0xF9
    bool bFleeSucceeded;   // 0xFA
    bool bknowstarget;   // 0xFB
    bool busehorse;   // 0xFC
    char padFD[0x3];
};
