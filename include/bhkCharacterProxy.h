// bhkCharacterProxy
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "NiObject.h"
#include "bhkCharacterPointCollector.h"

class bhkCharacterProxy : public NiObject
{
public:
    void ClearCollectorCollisionData();

protected:
    char pad10[0x10];
    bhkCharacterPointCollector m_ignoredCollisionStartCollector;   // 0x20
};
