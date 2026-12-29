// IAITarget
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): a virtual function whose types are not declared here; the comment above gives its declaration.
#pragma once
#include "f4_common.h"
#include "IPackageDataAIWorldLocationHandle.h"

class AITargetContext;
class AIWorldLocationContext;
class IAIWorldLocation;
class ObjectListIterInterface;
class TESBoundObject;
class TESObjectREFR;

class IAITarget : public IPackageDataAIWorldLocationHandle
{
public:
    // BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<21,5> > GetRefOrContainer(AITargetContext &) const = 0
    virtual void slot4() const = 0;   // slot 4
    virtual TESBoundObject* GetObjectA(AITargetContext&) const = 0;   // slot 5
    virtual unsigned int GetAcquireType() const = 0;   // slot 6
    virtual bool IsValidTarget(AITargetContext&, const TESObjectREFR&) const = 0;   // slot 7
    virtual bool GetHasFurtherTargets() const = 0;   // slot 8
    virtual void AdvanceToNextTarget() = 0;   // slot 9
    virtual int GetCount() const = 0;   // slot 10
    virtual ObjectListIterInterface* GetIterInterface();   // slot 11
    virtual const IAIWorldLocation* AllocateLocation(AIWorldLocationContext&) const = 0;   // slot 1
};
