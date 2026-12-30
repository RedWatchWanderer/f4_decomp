// BShkbHkxDB::ProjectDBData
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BShkbHkxDB_hkxDBData.h"

class hkbProjectData;

namespace BShkbHkxDB {
class ProjectDBData : public BShkbHkxDB::hkxDBData
{
public:
    virtual ProjectDBData* QProjectData();   // slot 12

    hkbProjectData* QhkbProjectData();

private:
    char pad30[0x120];
    hkbProjectData* phkbProjectData;   // 0x150
    volatile unsigned int uiLoadedState;   // 0x158
    char pad15C[0x34];
    bool bHasUserControlledClipGenerators;   // 0x190
    char pad191[0x7];
};
}
