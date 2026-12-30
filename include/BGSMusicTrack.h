// BGSMusicTrack
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
#pragma once
#include "f4_common.h"
#include "BSIMusicTrack.h"

class TESCondition;
class TESFile;
class TESForm;

class BGSMusicTrack : public BSIMusicTrack
{
public:
    virtual void InitItem(TESForm*);   // slot 11
    virtual void Load(TESFile*) = 0;   // slot 12

private:
    TESCondition* pConditions;   // 0x10
};
