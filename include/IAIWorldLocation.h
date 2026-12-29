// IAIWorldLocation
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): a virtual function whose types are not declared here; the comment above gives its declaration.
#pragma once
#include "f4_common.h"

class BGSLoadFormBuffer;
class BGSSaveFormBuffer;
class BGSWorldLocation;
class BSFixedString;
class NiPoint3;
class TESObjectCELL;
class TESObjectREFR;
class TESWorldSpace;

class IAIWorldLocation
{
public:
    virtual ~IAIWorldLocation();   // slot 0
    virtual IAIWorldLocation* Clone() const = 0;   // slot 1
    virtual void RecycleChildren() const = 0;   // slot 2
    virtual bool IsInSameSpaceAs(TESObjectREFR*) const = 0;   // slot 3
    virtual float GetRefDistanceSqFrom(TESObjectREFR*) const = 0;   // slot 4
    virtual bool IsRefAt(TESObjectREFR*) const = 0;   // slot 5
    virtual float GetOrientation() const = 0;   // slot 6
    virtual const NiPoint3& GetLocationCoord() const = 0;   // slot 7
    virtual TESObjectCELL* GetParentCell() const = 0;   // slot 8
    virtual TESWorldSpace* GetWorldSpace() const = 0;   // slot 9
    virtual float GetOuterBoundRadius() const = 0;   // slot 10
    virtual float GetRadius() const = 0;   // slot 11
    virtual bool IsMobile() const = 0;   // slot 12
    virtual bool GetPathingShouldOrientAtEnd() const = 0;   // slot 13
    virtual bool GetPreferSoftPathing() const = 0;   // slot 14
    virtual float GetPathingOrientAtEndTolerance() const = 0;   // slot 15
    virtual bool GetWorldLocation(BGSWorldLocation&) const = 0;   // slot 16
    virtual bool IsSpherical() const = 0;   // slot 17
    // BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<21,5> > GetAsRef(void) const = 0
    virtual void slot18() const = 0;   // slot 18
    virtual bool IsValid() const = 0;   // slot 19
    virtual bool IsAirborne() const = 0;   // slot 20
    virtual float GetHeight() const = 0;   // slot 21
    virtual void SetRadius(float);   // slot 22
    virtual const BSFixedString& QType() const = 0;   // slot 23
    virtual void SaveGame(BGSSaveFormBuffer*) const = 0;   // slot 24
    virtual void LoadGame(BGSLoadFormBuffer*) = 0;   // slot 25
    virtual void InitLoadGame(BGSLoadFormBuffer*) = 0;   // slot 26
};
