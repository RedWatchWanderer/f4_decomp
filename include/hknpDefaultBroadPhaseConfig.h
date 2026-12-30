// hknpDefaultBroadPhaseConfig
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "hknpBroadPhaseConfig.h"

class hknpBody;
struct hknpBodyId;

class hknpDefaultBroadPhaseConfig : public hknpBroadPhaseConfig
{
public:
    virtual int getNumLayers() const;   // slot 4
    virtual const hknpBroadPhaseConfig::Layer& getLayer(unsigned char) const;   // slot 5
    virtual void getLayerIndices(const hknpBodyId*, int, hknpBody*, unsigned char*) const;   // slot 6

private:
    char pad10[0x20];
};
