// CombatObject
// Generated from PC_PDB_2019 for the functions of this class.
// CombatObject derives from CombatObjectT<CombatObject,CombatObjectSaveLoadManager,BGSSaveGameBuffer,BGSLoadGameBuffer>, which is not written as a base here; its virtual functions are listed in the class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

class BGSLoadGameBuffer;
class BGSSaveGameBuffer;

class CombatObject
{
public:
    virtual ~CombatObject();   // slot 0
protected:
    virtual void DeleteThis();   // slot 1
public:
    virtual unsigned int GetObjectType() const = 0;   // slot 2
    virtual void SaveGame(BGSSaveGameBuffer*) const = 0;   // slot 3
    virtual void LoadGame(BGSLoadGameBuffer*) = 0;   // slot 4

private:
    char pad08[0x8];
};
