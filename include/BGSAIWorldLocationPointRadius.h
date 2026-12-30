// BGSAIWorldLocationPointRadius
// Generated from PC_PDB_2019 for the functions of this class.
// BGSAIWorldLocationPointRadius derives from BGSTypedItem<BGSAIWorldLocationPointRadius,BGSAIWorldLocation>, which is not written as a base here; its virtual functions are listed in the class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "NiPoint3.h"

class BGSLoadFormBuffer;
class BGSSaveFormBuffer;
class BGSWorldLocation;
class BSFixedString;
template <class T0, class T1>
class BSPointerHandle;
template <int V0, int V1>
class BSUntypedPointerHandle;
class IAIWorldLocation;
class TESObjectCELL;
class TESObjectREFR;
class TESWorldSpace;

class BGSAIWorldLocationPointRadius
{
public:
    virtual ~BGSAIWorldLocationPointRadius();   // slot 0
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
    virtual void SetRadius(float afRadius);   // slot 22
    virtual const BSFixedString& QType() const;   // slot 23
    virtual void SaveGame(BGSSaveFormBuffer*) const;   // slot 24
    virtual void LoadGame(BGSLoadFormBuffer*);   // slot 25
    virtual void InitLoadGame(BGSLoadFormBuffer*);   // slot 26

protected:
    NiPoint3 Point;   // 0x8
    char pad14[0x4];
    TESObjectCELL* pParentCell;   // 0x18
    TESWorldSpace* pWorldSpace;   // 0x20
    float fRadius;   // 0x28
    float fOrientation;   // 0x2C
    bool bShouldOrient;   // 0x30
    bool bPreferSoftPathing;   // 0x31
    char pad32[0x6];
};
