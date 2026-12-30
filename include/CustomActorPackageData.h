// CustomActorPackageData
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "ActorPackageData.h"

class ActorPackageLoadFormBuffer;
class BGSSaveFormBuffer;
class IProcedureTreeExecState;
enum PTYPE : int;

class CustomActorPackageData : public ActorPackageData
{
public:
    virtual PTYPE GetPackageType();   // slot 1
    virtual IProcedureTreeExecState* GetProcedureExecState();   // slot 2
    virtual void SetProcedureExecState(IProcedureTreeExecState& apProcedureExecState);   // slot 3
    virtual void SaveGame(BGSSaveFormBuffer*);   // slot 5
    virtual void LoadGame(ActorPackageLoadFormBuffer*);   // slot 6

private:
    char pad08[0x18];
    IProcedureTreeExecState* pProcedureExecState;   // 0x20
};
