// hknpCollisionQueryCollector
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "hkPlanarPrelude.h"

struct hknpCollisionResult;

class hknpCollisionQueryCollector : public hkBaseObject
{
public:
    virtual void reset() = 0;   // slot 2
    virtual void addHit(const hknpCollisionResult&) = 0;   // slot 3
    virtual bool hasHit() const = 0;   // slot 4
    virtual int getNumHits() const = 0;   // slot 5
    virtual const hknpCollisionResult* getHits() const = 0;   // slot 6

    int m_hints;   // 0x8
    char pad0C[0x4];
protected:
    hkSimdFloat32 m_earlyOutThreshold;   // 0x10
};
