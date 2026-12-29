// TESPackageData
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"

class BGSLoadFormBuffer;
class BGSSaveFormBuffer;
class TESForm;

class TESPackageData
{
public:
    virtual ~TESPackageData();   // slot 0
    virtual void Copy(TESPackageData*, TESForm*);   // slot 1
    virtual bool Compare(TESPackageData*);   // slot 2
    virtual void InitItem(TESForm*);   // slot 3
    virtual void SaveGame(BGSSaveFormBuffer*);   // slot 4
    virtual void LoadGame(BGSLoadFormBuffer*);   // slot 5
};
