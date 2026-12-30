// BSStaticTriShapeDB::Index
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSReadWriteLock.h"

namespace BSStaticTriShapeDB {
class Index
{
public:
    void OnClearRegistry();

private:
    char pad00[0x20];
    BSReadWriteLock Lock;   // 0x20
};
}
