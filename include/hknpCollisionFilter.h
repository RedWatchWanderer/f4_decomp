// hknpCollisionFilter
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "hkPlanarPrelude.h"
#include "hknpCollisionQueryType.h"

class hknpBody;
struct hknpBodyId;
struct hknpBodyIdPair;
struct hknpQueryFilterData;
class hknpWorld;

class hknpCollisionFilter : public hkReferencedObject
{
public:
    struct FilterInput;

    virtual int filterBodyPairs(const hknpWorld&, hknpBodyIdPair*, int) const = 0;   // slot 4
    virtual bool isCollisionEnabled(hknpCollisionQueryType::Enum, unsigned char) const = 0;   // slot 8
    virtual bool isCollisionEnabled(hknpCollisionQueryType::Enum, const hknpQueryFilterData&, const hknpBody&) const = 0;   // slot 7
    virtual bool isCollisionEnabled(hknpCollisionQueryType::Enum, hknpBodyId, hknpBodyId) const = 0;   // slot 6
    virtual bool isCollisionEnabled(hknpCollisionQueryType::Enum, bool, const hknpCollisionFilter::FilterInput&, const hknpCollisionFilter::FilterInput&) const = 0;   // slot 5

private:
    char pad10[0x8];
};
