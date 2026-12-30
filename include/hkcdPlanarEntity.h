// hkcdPlanarEntity
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "hkPlanarPrelude.h"

struct hkGeometry;

class hkcdPlanarEntity : public hkReferencedObject
{
public:
    virtual void extractGeometry(hkGeometry& geomOut) const;   // slot 4

private:
    char pad10[0x8];
};
