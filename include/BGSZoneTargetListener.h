// BGSZoneTargetListener
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): a virtual function whose types are not declared here; the comment above gives its declaration.
#pragma once
#include "f4_common.h"

class ZoneEntry;

class BGSZoneTargetListener
{
public:
    virtual ~BGSZoneTargetListener();   // slot 0
    // ZoneEntry * CreateZoneEntry(BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<21,5> >, hknpBodyId)
    virtual void slot1();   // slot 1
    // TargetEntry * CreateTargetEntry(BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<21,5> >, hknpBodyId)
    virtual void slot2();   // slot 2

    ZoneEntry* QZoneEntryList();

protected:
    ZoneEntry* pZones;   // 0x8
};
