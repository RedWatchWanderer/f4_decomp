// ObjectListItem
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): a virtual function whose types are not declared here; the comment above gives its declaration.
#pragma once
#include "f4_common.h"
#include "IAITarget.h"

class AITargetContext;
class AIWorldLocationContext;
class IAIWorldLocation;
class TESBoundObject;
class TESObjectREFR;

class ObjectListItem : public IAITarget
{
public:
    virtual void Save();   // slot 12
    virtual const IAIWorldLocation* AllocateLocation(AIWorldLocationContext&) const;   // slot 1
    virtual bool IsRefAtLocation(AIWorldLocationContext&, TESObjectREFR*) const;   // slot 3
    // BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<21,5> > GetRefOrContainer(AITargetContext &) const
    virtual void slot4() const;   // slot 4
    virtual TESBoundObject* GetObjectA(AITargetContext&) const;   // slot 5
    virtual unsigned int GetAcquireType() const;   // slot 6
    virtual bool IsValidTarget(AITargetContext&, const TESObjectREFR&) const;   // slot 7
    virtual bool GetHasFurtherTargets() const;   // slot 8
    virtual void AdvanceToNextTarget();   // slot 9
    virtual int GetCount() const;   // slot 10

    char pad10[0x8];
    TESBoundObject* pObject;   // 0x18
    int iAmount;   // 0x20
    unsigned int uiAcquireType;   // 0x24
    float fSortDist;   // 0x28
    float fRadius;   // 0x2C
};
