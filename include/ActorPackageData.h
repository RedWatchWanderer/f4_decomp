// ActorPackageData
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"

class ActorPackageLoadFormBuffer;
class BGSSaveFormBuffer;
class IProcedureTreeExecState;
class TESPackage;
enum PTYPE : int;

class ActorPackageData
{
public:
    virtual ~ActorPackageData();   // slot 0
    virtual PTYPE GetPackageType() = 0;   // slot 1
    virtual IProcedureTreeExecState* GetProcedureExecState();   // slot 2
    virtual void SetProcedureExecState(IProcedureTreeExecState&);   // slot 3
    virtual void ClearProcedureExecState();   // slot 4
    virtual void SaveGame(BGSSaveFormBuffer*) = 0;   // slot 5
    virtual void LoadGame(ActorPackageLoadFormBuffer*) = 0;   // slot 6
    virtual void InitLoadGame(ActorPackageLoadFormBuffer*);   // slot 7
    virtual void ResetPackData(TESPackage*);   // slot 8
};
