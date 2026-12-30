// BGSAIWorldLocationRefRadius
// Generated from PC_PDB_2019 for the functions of this class.
// BGSAIWorldLocationRefRadius derives from BGSTypedItem<BGSAIWorldLocationRefRadius,BGSAIWorldLocation>, which is not written as a base here; its virtual functions are listed in the class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

class BGSLoadFormBuffer;
class BGSSaveFormBuffer;
class BGSWorldLocation;
class BSFixedString;
template <class T0, class T1>
class BSPointerHandle;
template <int V0, int V1>
class BSUntypedPointerHandle;
class IAIWorldLocation;
class NiPoint3;
class TESObjectCELL;
class TESObjectREFR;
class TESWorldSpace;

class BGSAIWorldLocationRefRadius
{
public:
    virtual ~BGSAIWorldLocationRefRadius();   // slot 0
    virtual IAIWorldLocation* Clone() const;   // slot 1
    virtual void RecycleChildren() const;   // slot 2
    virtual bool IsInSameSpaceAs(TESObjectREFR*) const;   // slot 3
    virtual float GetRefDistanceSqFrom(TESObjectREFR*) const;   // slot 4
    virtual bool IsRefAt(TESObjectREFR*) const;   // slot 5
    virtual float GetOrientation() const;   // slot 6
    virtual const NiPoint3& GetLocationCoord() const;   // slot 7
    virtual TESObjectCELL* GetParentCell() const;   // slot 8
    virtual TESWorldSpace* GetWorldSpace() const;   // slot 9
    virtual float GetOuterBoundRadius() const;   // slot 10
    virtual float GetRadius() const;   // slot 11
    virtual bool IsMobile() const;   // slot 12
    virtual bool GetPathingShouldOrientAtEnd() const;   // slot 13
    virtual bool GetPreferSoftPathing() const;   // slot 14
    virtual float GetPathingOrientAtEndTolerance() const;   // slot 15
    virtual bool GetWorldLocation(BGSWorldLocation&) const;   // slot 16
    virtual bool IsSpherical() const;   // slot 17
    virtual BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<21,5> > GetAsRef() const;   // slot 18
    virtual bool IsValid() const;   // slot 19
    virtual bool IsAirborne() const;   // slot 20
    virtual float GetHeight() const;   // slot 21
    virtual void SetRadius(float);   // slot 22
    virtual const BSFixedString& QType() const;   // slot 23
    virtual void SaveGame(BGSSaveFormBuffer*) const;   // slot 24
    virtual void LoadGame(BGSLoadFormBuffer*);   // slot 25
    virtual void InitLoadGame(BGSLoadFormBuffer*);   // slot 26

protected:
    char pad08[0x4];
    float fRadius;   // 0xC
    float fHeight;   // 0x10
    float fAngleTolerance;   // 0x14
    bool bPreferSoftPathing;   // 0x18
    char pad19[0x7];
};
