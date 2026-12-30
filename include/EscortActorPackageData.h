// EscortActorPackageData
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "ActorPackageData.h"

class ActorPackageLoadFormBuffer;
class BGSSaveFormBuffer;
class TESEscortPackageData;
class TESPackage;
enum PTYPE : int;

class EscortActorPackageData : public ActorPackageData
{
public:
    virtual PTYPE GetPackageType();   // slot 1
    virtual void SaveGame(BGSSaveFormBuffer* apSaveGameBuffer);   // slot 5
    virtual void LoadGame(ActorPackageLoadFormBuffer*);   // slot 6

    char pad08[0x8];
    TESPackage* pPackage;   // 0x10
    const TESEscortPackageData* pPackageData;   // 0x18
    char pad20[0x10];
};
