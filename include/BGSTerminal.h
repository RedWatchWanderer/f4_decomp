// BGSTerminal
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "TESFurniture.h"

class BGSLoadFormBuffer;
class BGSSaveFormBuffer;

class BGSTerminal : public TESFurniture
{
public:
    virtual void InitializeData();   // slot 7
    virtual void SaveGame(BGSSaveFormBuffer* apSaveGameBuffer);   // slot 17
    virtual void LoadGame(BGSLoadFormBuffer* apLoadGameBuffer);   // slot 18
    virtual void Revert(BGSLoadFormBuffer* apLoadGameBuffer);   // slot 21

private:
    char pad1A0[0x40];
};
