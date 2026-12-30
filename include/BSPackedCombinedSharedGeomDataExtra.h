// BSPackedCombinedSharedGeomDataExtra
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
#pragma once
#include "f4_common.h"
#include "BSPackedCombinedGeomDataExtra.h"

class NiObject;
class NiStream;

namespace BSStaticTriShapeDB {
struct ShapeID;
}

class BSPackedCombinedSharedGeomDataExtra : public BSPackedCombinedGeomDataExtra
{
public:
    virtual bool RegisterStreamables(NiStream& arStream);   // slot 29
    virtual bool IsEqual(NiObject* apObject);   // slot 31

    static NiObject* CreateObject();

protected:
    BSStaticTriShapeDB::ShapeID* pGeomDataIDA;   // 0xB0
};
