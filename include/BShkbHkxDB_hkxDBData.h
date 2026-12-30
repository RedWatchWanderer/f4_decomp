// BShkbHkxDB::hkxDBData
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: further base classes.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "hkLoader.h"

class hkRootLevelContainer;

namespace BShkbHkxDB {
class ProjectDBData;
}

namespace BShkbHkxDB {
class hkxDBData : public hkLoader
{
public:
    virtual BShkbHkxDB::ProjectDBData* QProjectData();   // slot 12

private:
    char pad20[0x8];
    hkRootLevelContainer* pContainer;   // 0x28
};
}
