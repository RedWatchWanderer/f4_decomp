// BGSTerminal
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "TESCondition.h"
#include "TESFurniture.h"

class BGSLoadFormBuffer;
class BGSSaveFormBuffer;

class BGSTerminal : public TESFurniture
{
public:
    class MenuItem
    {
    public:
        unsigned short QPapyrusID() const;

    private:
        char pad00[0x18];
        TESCondition Conditions;   // 0x18
        unsigned short usID;   // 0x20
        unsigned char ucFlags;   // 0x22
        char pad23[0x5];
    };

    virtual void InitializeData();   // slot 7
    virtual void SaveGame(BGSSaveFormBuffer* apSaveGameBuffer);   // slot 17
    virtual void LoadGame(BGSLoadFormBuffer* apLoadGameBuffer);   // slot 18
    virtual void Revert(BGSLoadFormBuffer* apLoadGameBuffer);   // slot 21

private:
    char pad1A0[0x40];
};
