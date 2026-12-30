// CombatPathingRequest
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// slotN(): keeps the place of a virtual function whose declaration cannot be written yet (see the comment above it). Never call it.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSPathingRequest.h"

class BGSLoadGameBuffer;
class BGSSaveGameBuffer;
class BSPathingSolution;
template <class T0, template<class> class T1>
class BSTSmartPointer;
template <class T0>
struct BSTSmartPointerIntrusiveRefCount;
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
    virtual CombatPathBuilder* CreateBuilder(BSTSmartPointer<BSPathingSolution,BSTSmartPointerIntrusiveRefCount> const&);   // slot 15
    virtual void SaveGame(BGSSaveGameBuffer*) const;   // slot 16
    virtual void LoadGame(BGSLoadGameBuffer*);   // slot 17

    static unsigned int GenerateClassType(const char* apString);

protected:
    char pad140[0x8];
    float fTargetHeight;   // 0x148
    float fSearchRadius;   // 0x14C
    float fSearchDistance;   // 0x150
    char pad154[0x14];
};
