// CombatTargetSelector
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "CombatObject.h"

class Actor;
class BGSLoadGameBuffer;
class BGSSaveGameBuffer;
template <class T0, class T1>
class BSPointerHandle;
template <int V0, int V1>
class BSUntypedPointerHandle;
class CombatController;

class CombatTargetSelector : public CombatObject
{
public:
    enum PRIORITY : int;

    virtual void Update();   // slot 5
    virtual BSPointerHandle<Actor,BSUntypedPointerHandle<21,5> > SelectTarget() = 0;   // slot 6
    virtual void ClearCombatController();   // slot 7
    virtual void FinishLoadGame(BGSLoadGameBuffer*);   // slot 8
    virtual unsigned int GetObjectType() const;   // slot 2
    virtual void SaveGame(BGSSaveGameBuffer*) const;   // slot 3
    virtual void LoadGame(BGSLoadGameBuffer*);   // slot 4

protected:
    CombatController* pCombatController;   // 0x10
    char pad18[0x4];
    CombatTargetSelector::PRIORITY ePriority;   // 0x1C
    char pad20[0x8];
};
