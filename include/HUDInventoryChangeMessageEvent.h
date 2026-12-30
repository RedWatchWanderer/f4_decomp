// HUDInventoryChangeMessageEvent
// Generated from PC_PDB_2019 for the functions of this class.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "BSFixedStringCS.h"

class TESBoundObject;

struct HUDInventoryChangeMessageEvent
{
    enum ItemChangeType : int;

private:
    static bool MatchesDisplayName(const HUDInventoryChangeMessageEvent& arLHS, const HUDInventoryChangeMessageEvent& arRHS);

    TESBoundObject* pBoundObject;   // 0x0
    BSFixedStringCS FullDisplayName;   // 0x8
    unsigned int Count;   // 0x10
    HUDInventoryChangeMessageEvent::ItemChangeType eChangeType;   // 0x14
};
