// CombatPathingRequest
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): a virtual function whose types are not declared here; the comment above gives its declaration.
#pragma once
#include "f4_common.h"
#include "BSPathingRequest.h"

class BGSLoadGameBuffer;
class BGSSaveGameBuffer;
class CombatNavmeshSearch;
class CombatPathBuilder;

class CombatPathingRequest : public BSPathingRequest
{
public:
    virtual bool SetupSearch(CombatNavmeshSearch*);   // slot 8
    virtual bool StartSearch(CombatNavmeshSearch*);   // slot 9
    virtual bool FinishSearch(CombatNavmeshSearch*);   // slot 10
    // void FinishedPath(const BSTSmartPointer<BSPathingSolution,BSTSmartPointerIntrusiveRefCount> &)
    virtual void slot11();   // slot 11
    virtual void FinishedSearch(CombatNavmeshSearch* apSearch);   // slot 12
    virtual void FinishedBuilding(CombatPathBuilder* apPathBuilder);   // slot 13
    virtual unsigned int GetBuilderType() const;   // slot 14
    // CombatPathBuilder * CreateBuilder(const BSTSmartPointer<BSPathingSolution,BSTSmartPointerIntrusiveRefCount> &)
    virtual void slot15();   // slot 15
    virtual void SaveGame(BGSSaveGameBuffer*) const;   // slot 16
    virtual void LoadGame(BGSLoadGameBuffer*);   // slot 17

protected:
    char pad140[0x8];
    float fTargetHeight;   // 0x148
    float fSearchRadius;   // 0x14C
    float fSearchDistance;   // 0x150
    char pad154[0x14];
};
