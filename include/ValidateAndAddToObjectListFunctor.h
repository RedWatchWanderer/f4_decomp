// ValidateAndAddToObjectListFunctor
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

class Actor;
class BGSPackageDataObjectList;
class PackageTarget;
class TESObjectREFR;

class ValidateAndAddToObjectListFunctor
{
public:
    void SetStopAfterFirstFind(bool abSetting);

private:
    const Actor& rActor;   // 0x0
    TESObjectREFR* pCandidateRef;   // 0x8
    PackageTarget& rPackTarget;   // 0x10
    BGSPackageDataObjectList& rObjectList;   // 0x18
    bool bStopAfterFirstFind;   // 0x20
    char pad21[0x7];
};
