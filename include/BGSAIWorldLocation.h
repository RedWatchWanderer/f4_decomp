// BGSAIWorldLocation
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "IAIWorldLocation.h"

template <class T0, class T1>
class BSPointerHandle;
template <int V0, int V1>
class BSUntypedPointerHandle;
class TESObjectREFR;

class BGSAIWorldLocation : public IAIWorldLocation
{
public:
    virtual void RecycleChildren() const;   // slot 2
    virtual bool IsInSameSpaceAs(TESObjectREFR*) const;   // slot 3
    virtual float GetOuterBoundRadius() const;   // slot 10
    virtual bool IsSpherical() const;   // slot 17
    virtual BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<21,5> > GetAsRef() const;   // slot 18
    virtual bool IsValid() const;   // slot 19
    virtual bool IsAirborne() const;   // slot 20
    virtual float GetHeight() const;   // slot 21
};
