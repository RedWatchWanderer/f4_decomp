// CombatMovementRequest
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "CombatSharedObject.h"

class BGSLoadGameBuffer;
class BGSSaveGameBuffer;

class CombatMovementRequest : public CombatSharedObject
{
public:
    virtual void Start();   // slot 5
    virtual void Update();   // slot 6
    virtual void Clear();   // slot 7
    virtual void SaveGame(BGSSaveGameBuffer*) const;   // slot 3
    virtual void LoadGame(BGSLoadGameBuffer*);   // slot 4

private:
    char pad10[0x8];
};
