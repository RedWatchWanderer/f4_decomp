// CombatBlackboardMemberBase
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "BSFixedString.h"

class BGSLoadGameBuffer;
class BGSSaveGameBuffer;

class CombatBlackboardMemberBase
{
public:
    virtual ~CombatBlackboardMemberBase();   // slot 0
    virtual unsigned int GetObjectSize() const = 0;   // slot 1
    virtual void CreateObject(void*) const = 0;   // slot 3
    virtual void CreateObject(void*, void*) const = 0;   // slot 2
    virtual void DestroyObject(void*) const = 0;   // slot 4
    virtual void MergeObjects(void*, const void*) const = 0;   // slot 5
    virtual void SaveObject(BGSSaveGameBuffer*, void*) const = 0;   // slot 6
    virtual void LoadObject(BGSLoadGameBuffer*, void*) const = 0;   // slot 7

protected:
    BSFixedString Name;   // 0x8
};
