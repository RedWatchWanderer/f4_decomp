// TESClass
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: further base classes.
#pragma once
#include "f4_common.h"
#include "TESForm.h"

class BGSLoadFormBuffer;
class BGSSaveFormBuffer;

class TESClass : public TESForm
{
public:
    virtual void SaveGame(BGSSaveFormBuffer* apSaveGameBuffer);   // slot 17
    virtual void LoadGame(BGSLoadFormBuffer* apLoadGameBuffer);   // slot 18
    virtual void Revert(BGSLoadFormBuffer* apLoadGameBuffer);   // slot 21

private:
    char pad20[0x50];
};
