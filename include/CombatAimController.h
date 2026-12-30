// CombatAimController
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "AITimer.h"
#include "CombatAimControllerBase.h"
#include "NiPoint3.h"

class ActorStance;
class BGSLoadGameBuffer;
class BGSSaveGameBuffer;
class CombatController;
class TESObjectREFR;

class CombatAimController : public CombatAimControllerBase
{
public:
    enum PRIORITY : int;

    virtual bool CheckAim(float);   // slot 10
    virtual bool CheckAim(const NiPoint3&);   // slot 9
    virtual bool CheckAim(const NiPoint3&, const NiPoint3&);   // slot 8
    virtual bool CheckAim(const ActorStance&, const NiPoint3&);   // slot 7
    virtual bool CheckAim(const ActorStance&, const NiPoint3&, const NiPoint3&);   // slot 6
    virtual bool CheckAim(const ActorStance&, const NiPoint3&, TESObjectREFR&);   // slot 5
    virtual bool CheckExactAim(const ActorStance&, const NiPoint3&, const NiPoint3&, const NiPoint3&);   // slot 11
    virtual const NiPoint3& GetTargetLocation() const;   // slot 12
    virtual void Update();   // slot 13
    virtual void ClearCombatController();   // slot 14
    virtual CombatAimController* Clone() const;   // slot 15
    virtual void FinishLoadGame(BGSLoadGameBuffer*);   // slot 16
    virtual unsigned int GetObjectType() const;   // slot 2
    virtual void SaveGame(BGSSaveGameBuffer*) const;   // slot 3
    virtual void LoadGame(BGSLoadGameBuffer*);   // slot 4

    CombatController* QCombatController() const;
    void Register();
    void Unregister();

protected:
    CombatController* pCombatController;   // 0x10
    NiPoint3 AimLocation;   // 0x18
    char pad24[0x4];
    CombatAimController::PRIORITY ePriority;   // 0x28
    CombatAimController::PRIORITY eCurrentPriority;   // 0x2C
    unsigned int uiOwnerID;   // 0x30
    char pad34[0x4];
    AITimer UpdateTimer;   // 0x38
};
