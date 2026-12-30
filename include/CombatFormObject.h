// CombatFormObject
// Generated from PC_PDB_2019 for the functions of this class.
// CombatFormObject derives from CombatObjectT<CombatFormObject,CombatObjectSaveLoadManager,BGSSaveFormBuffer,BGSLoadFormBuffer>, which is not written as a base here; its virtual functions are listed in the class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

class BGSLoadFormBuffer;
class BGSSaveFormBuffer;

class CombatFormObject
{
public:
    virtual ~CombatFormObject();   // slot 0
protected:
    virtual void DeleteThis();   // slot 1
public:
    virtual unsigned int GetObjectType() const = 0;   // slot 2
    virtual void SaveGame(BGSSaveFormBuffer*) const = 0;   // slot 3
    virtual void LoadGame(BGSLoadFormBuffer*) = 0;   // slot 4

private:
    char pad08[0x8];
};
