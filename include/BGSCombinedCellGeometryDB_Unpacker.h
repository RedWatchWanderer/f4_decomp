// BGSCombinedCellGeometryDB::Unpacker
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: base classes and data members; Thread: some of its overrides.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "BSThread.h"

namespace BGSCombinedCellGeometryDB {
class Unpacker
{
public:
    struct ThreadData;
    class Thread : public BSThread
    {
    public:
        void Start(Unpacker::ThreadData* apData);

    private:
        BGSCombinedCellGeometryDB::Unpacker::ThreadData* pData;   // 0x50
    };
};
}
