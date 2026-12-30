// hknpBSCustomCollisionFilter
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "hknpCollisionFilter.h"
#include "hknpCollisionQueryType.h"

class hknpBody;
struct hknpBodyId;
struct hknpBodyIdPair;
struct hknpQueryFilterData;
class hknpWorld;

class hknpBSCustomCollisionFilter : public hknpCollisionFilter
{
public:
    virtual int filterBodyPairs(const hknpWorld&, hknpBodyIdPair*, int) const;   // slot 4
    virtual bool isCollisionEnabled(hknpCollisionQueryType::Enum, bool, const hknpCollisionFilter::FilterInput&, const hknpCollisionFilter::FilterInput&) const;   // slot 5
    virtual bool isCollisionEnabled(hknpCollisionQueryType::Enum, hknpBodyId, hknpBodyId) const;   // slot 6
    virtual bool isCollisionEnabled(hknpCollisionQueryType::Enum, const hknpQueryFilterData&, const hknpBody&) const;   // slot 7
    virtual bool isCollisionEnabled(hknpCollisionQueryType::Enum, unsigned char) const;   // slot 8

private:
    unsigned __int64 CollideAgainstLayers;   // 0x18
    char pad20[0x4];
    bool IgnoreNoCollisionFlag;   // 0x24
    char pad25[0x3];
};
