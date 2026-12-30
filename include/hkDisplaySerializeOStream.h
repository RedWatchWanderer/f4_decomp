// hkDisplaySerializeOStream
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "hkGeometry.h"
#include "hkOArchive.h"

class hkDisplaySerializeOStream : public hkOArchive
{
public:
    void writeTriangle(const hkGeometry::Triangle& ti);
};
