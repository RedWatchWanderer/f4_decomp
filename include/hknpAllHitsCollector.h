// hknpAllHitsCollector
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "hknpCollisionQueryCollector.h"

struct hknpCollisionResult;

class hknpAllHitsCollector : public hknpCollisionQueryCollector
{
public:
    virtual void reset();   // slot 2
    virtual void addHit(const hknpCollisionResult&);   // slot 3
    virtual bool hasHit() const;   // slot 4
    virtual int getNumHits() const;   // slot 5
    virtual const hknpCollisionResult* getHits() const;   // slot 6

private:
    char pad20[0x3d0];
};
