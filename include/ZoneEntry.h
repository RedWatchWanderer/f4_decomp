// ZoneEntry
// Generated from PC_PDB_2019 for the functions of this class.
// ZoneEntry derives from bhkTTNode<BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<21,5> > >, which is not written as a base here; its virtual functions are listed in the class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

template <class T0, class T1>
class BSPointerHandle;
template <int V0, int V1>
class BSUntypedPointerHandle;
class TESObjectREFR;
class TargetEntry;
class bhkWorld;
struct hknpBodyId;

class ZoneEntry
{
public:
    virtual ~ZoneEntry();   // slot 0
    virtual TargetEntry* AddTarget(BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<21,5> >, hknpBodyId, unsigned int, bool&);   // slot 1
    virtual void Run(const bhkWorld&, bool&);   // slot 2

    TargetEntry* QTargetEntryList();

protected:
    char pad08[0x18];
    TargetEntry* pTargets;   // 0x20
};
