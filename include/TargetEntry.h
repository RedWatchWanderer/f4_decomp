// TargetEntry
// Generated from PC_PDB_2019 for the functions of this class.
// TargetEntry derives from bhkTTNode<BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<21,5> > >, which is not written as a base here; its virtual functions are listed in the class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "hkPlanarPrelude.h"

class ZoneEntry;
class bhkWorld;

class TargetEntry
{
public:
    virtual ~TargetEntry();   // slot 0
    virtual void Run(const bhkWorld&, ZoneEntry*, bool&);   // slot 1
    virtual void DataSetupFinished(ZoneEntry*, bool);   // slot 2

    void SetMaterialAtHit(unsigned int aeMat);

protected:
    char pad08[0x18];
    hkVector4f PositionAtHit;   // 0x20
    hkVector4f VelocityAtHit;   // 0x30
    unsigned int eMaterialAtHit;   // 0x40
    char pad44[0xc];
};
