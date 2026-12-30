// PipboyMapData
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: further base classes.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "NiPoint3.h"
#include "PipboyDataGroup.h"

class PipboyObject;

class PipboyMapData : public PipboyDataGroup
{
public:
    virtual void Populate(bool);   // slot 1
    virtual void DoClearData();   // slot 2
    virtual void DoClearSink();   // slot 3

    const PipboyObject& GetLocalMapExtents() const;
    const PipboyObject& GetWorldMapExtents() const;

private:
    char pad98[0x50];
    PipboyObject& rMapObject;   // 0xE8
    char padF0[0xf0];
    NiPoint3 PlayerLastLocalPosition;   // 0x1E0
    NiPoint3 PlayerLastWorldPosition;   // 0x1EC
    PipboyObject* pLocalPlayerMarker;   // 0x1F8
    PipboyObject* pWorldPlayerMarker;   // 0x200
    PipboyObject* pLocalCustomMarker;   // 0x208
    PipboyObject* pWorldCustomMarker;   // 0x210
    PipboyObject* pLocalPowerArmorMarker;   // 0x218
    PipboyObject* pWorldPowerArmorMarker;   // 0x220
    PipboyObject* pWorldMapExtents;   // 0x228
    PipboyObject* pLocalMapExtents;   // 0x230
};
