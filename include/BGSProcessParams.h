// BGSProcessParams
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

class Actor;
class ActorPackage;
class BGSPackageDataList;
class IVisitProcedures;
class TESQuest;
enum PROCESS_TYPE : int;

class BGSProcessParams
{
public:
    bool QLoadIntoFurniture() const;
    void SetContinueProcessing(bool abContinue);
    void SetPackageDone(bool abDone);
    void SetProcedureControlsSpeedAtPathEnd();

private:
    Actor& rProcessingActor;   // 0x0
    TESQuest* pQuest;   // 0x8
    BGSPackageDataList& PackageData;   // 0x10
    ActorPackage& rActorPackage;   // 0x18
    IVisitProcedures& rVisitor;   // 0x20
    float fSeconds;   // 0x28
    PROCESS_TYPE eProcessLevel;   // 0x2C
    bool bPackageDone;   // 0x30
    bool bEvaluateConditions;   // 0x31
    bool bContinueProcessing;   // 0x32
    bool bProcedureControlsSpeedAtPathEnd;   // 0x33
    bool bLoadIntoFurniture;   // 0x34
    char pad35[0x3];
};
