// IAITarget
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
#pragma once
#include "f4_common.h"
#include "IPackageDataAIWorldLocationHandle.h"

class AITargetContext;
template <class T0, class T1>
class BSPointerHandle;
template <int V0, int V1>
class BSUntypedPointerHandle;
class ObjectListIterInterface;
class TESBoundObject;
class TESObjectREFR;

class IAITarget : public IPackageDataAIWorldLocationHandle
{
public:
    virtual BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<21,5> > GetRefOrContainer(AITargetContext&) const = 0;   // slot 4
    virtual TESBoundObject* GetObjectA(AITargetContext&) const = 0;   // slot 5
    virtual unsigned int GetAcquireType() const = 0;   // slot 6
    virtual bool IsValidTarget(AITargetContext&, const TESObjectREFR&) const = 0;   // slot 7
    virtual bool GetHasFurtherTargets() const = 0;   // slot 8
    virtual void AdvanceToNextTarget() = 0;   // slot 9
    virtual int GetCount() const = 0;   // slot 10
    virtual ObjectListIterInterface* GetIterInterface();   // slot 11
};
