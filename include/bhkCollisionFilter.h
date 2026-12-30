// bhkCollisionFilter
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: further base classes.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSFixedString.h"
#include "hknpCollisionFilter.h"
#include "hknpCollisionQueryType.h"

class hknpBody;
struct hknpBodyId;
struct hknpBodyIdPair;
struct hknpQueryFilterData;
class hknpWorld;

class bhkCollisionFilter : public hknpCollisionFilter
{
public:
    virtual int filterBodyPairs(const hknpWorld&, hknpBodyIdPair*, int) const;   // slot 4
    virtual bool isCollisionEnabled(hknpCollisionQueryType::Enum, bool, const hknpCollisionFilter::FilterInput&, const hknpCollisionFilter::FilterInput&) const;   // slot 5
    virtual bool isCollisionEnabled(hknpCollisionQueryType::Enum, hknpBodyId, hknpBodyId) const;   // slot 6
    virtual bool isCollisionEnabled(hknpCollisionQueryType::Enum, const hknpQueryFilterData&, const hknpBody&) const;   // slot 7
    virtual bool isCollisionEnabled(hknpCollisionQueryType::Enum, unsigned char) const;   // slot 8

protected:
    char pad18[0x4];
    unsigned int uiNextGroup;   // 0x1C
    unsigned int uiPartFlagA[32];   // 0x20
    unsigned int uiLayerGroupA[64];   // 0xA0
    unsigned __int64 iLayerFlagA[64];   // 0x1A0
    unsigned __int64 ulTriggerVolume;   // 0x3A0
    unsigned __int64 ulSensor;   // 0x3A8
    BSFixedString LayerNameA[64];   // 0x3B0
    unsigned int uiLayerDebugColorA[64];   // 0x5B0
    BSFixedString BipPartNameA[32];   // 0x6B0
};
