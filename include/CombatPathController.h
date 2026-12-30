// CombatPathController
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "CombatObject.h"

class BGSLoadGameBuffer;
class BGSSaveGameBuffer;
class CombatPath;

class CombatPathController : public CombatObject
{
public:
    virtual void Init(CombatPath*);   // slot 5
    virtual void Start(CombatPath*);   // slot 6
    virtual void Update(CombatPath*) = 0;   // slot 7
    virtual void Finish(CombatPath*);   // slot 8
    virtual void Fail(CombatPath*);   // slot 9
    virtual void Shutdown(CombatPath*);   // slot 10
    virtual void SaveGame(BGSSaveGameBuffer*) const;   // slot 3
    virtual void LoadGame(BGSLoadGameBuffer*);   // slot 4

private:
    char pad10[0x8];
};
