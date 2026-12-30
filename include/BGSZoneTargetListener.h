// BGSZoneTargetListener
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"

template <class T0, class T1>
class BSPointerHandle;
template <int V0, int V1>
class BSUntypedPointerHandle;
class TESObjectREFR;
class TargetEntry;
class ZoneEntry;
struct hknpBodyId;

class BGSZoneTargetListener
{
public:
    virtual ~BGSZoneTargetListener();   // slot 0
    virtual ZoneEntry* CreateZoneEntry(BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<21,5> >, hknpBodyId);   // slot 1
    virtual TargetEntry* CreateTargetEntry(BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<21,5> >, hknpBodyId);   // slot 2

    ZoneEntry* QZoneEntryList();

protected:
    ZoneEntry* pZones;   // 0x8
};
