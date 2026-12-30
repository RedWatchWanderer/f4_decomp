// BSFurnitureMarkerNode
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "NiExtraData.h"

class NiObject;
class NiStream;

class BSFurnitureMarkerNode : public NiExtraData
{
public:
    virtual void LinkObject(NiStream& aStream);   // slot 28
    virtual bool RegisterStreamables(NiStream& aStream);   // slot 29
    virtual bool IsEqual(NiObject* apObject);   // slot 31
    virtual bool KeepForExport() const;   // slot 40

private:
    char pad18[0x18];
};
