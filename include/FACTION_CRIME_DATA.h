// FACTION_CRIME_DATA
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

class BGSListForm;
class BGSOutfit;
class TESObjectREFR;

struct FACTION_CRIME_DATA
{
    TESObjectREFR* pFactionJailMarker;   // 0x0
    TESObjectREFR* pFactionWaitMarker;   // 0x8
    TESObjectREFR* pFactionStolenContainer;   // 0x10
    TESObjectREFR* pFactionPlayerInventoryContainer;   // 0x18
    BGSListForm* pCrimeGroup;   // 0x20
    BGSOutfit* pJailOutfit;   // 0x28
    char pad30[0x18];
};
