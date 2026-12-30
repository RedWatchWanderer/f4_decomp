// CombatSuppressiveFireBehavior
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "AITimer.h"
#include "CombatSharedObject.h"
#include "NiPoint3.h"

class BGSLoadGameBuffer;
class BGSSaveGameBuffer;

class CombatSuppressiveFireBehavior : public CombatSharedObject
{
public:
    enum TYPE : int;

    virtual unsigned int GetObjectType() const;   // slot 2
    virtual void SaveGame(BGSSaveGameBuffer*) const;   // slot 3
    virtual void LoadGame(BGSLoadGameBuffer*);   // slot 4

    CombatSuppressiveFireBehavior::TYPE QType() const;

protected:
    NiPoint3 ThreatLocation;   // 0x10
    char pad1C[0x8];
    AITimer WaitTimer;   // 0x24
    CombatSuppressiveFireBehavior::TYPE eType;   // 0x2C
    char pad30[0x8];
};
