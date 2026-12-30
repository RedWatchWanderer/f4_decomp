// bhkCharacterPointCollector
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "hknpAllHitsCollector.h"
#include "hknpCollisionTypes.h"

class bhkWorld;
struct hknpCollisionResult;

class bhkCharacterPointCollector : public hknpAllHitsCollector
{
public:
    virtual void addHit(const hknpCollisionResult& arEvent);   // slot 3

    void ClearCollisionData();
    void addHit(const hknpCollisionResult& arEvent, bool abFilterEdgeHitsOnAdd);

private:
    hknpBodyId CharBodyId;   // 0x3F0
    char pad3F4[0x4];
    const bhkCharacterPointCollector* pStartCollector;   // 0x3F8
    const bhkWorld* pWorld;   // 0x400
    char pad408[0x18];
};
