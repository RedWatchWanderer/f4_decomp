// CombatCoverLocation
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "CombatCoverEdge.h"
#include "CombatObject.h"
#include "NiPoint3.h"

class BGSLoadGameBuffer;
class BGSSaveGameBuffer;
enum ACTOR_STANCE : int;

class CombatCoverLocation : public CombatObject
{
public:
    virtual unsigned int GetObjectType() const;   // slot 2
    virtual void SaveGame(BGSSaveGameBuffer*) const;   // slot 3
    virtual void LoadGame(BGSLoadGameBuffer*);   // slot 4

    unsigned int QCoverKey() const;
    float QCoverOffset() const;

protected:
    CombatCoverEdge CoverEdge;   // 0x10
    char pad68[0x18];
    NiPoint3 CoverLocation;   // 0x80
    NiPoint3 AttackLocation;   // 0x8C
    NiPoint3 ThreatLocation;   // 0x98
    char padA4[0x4];
    ACTOR_STANCE eActorStance;   // 0xA8
    char padAC[0x4];
    float fCoverOffset;   // 0xB0
    float fAttackOffset;   // 0xB4
    unsigned char ucMinHeight;   // 0xB8
    unsigned char ucMaxHeight;   // 0xB9
    char padBA[0x6];
};
