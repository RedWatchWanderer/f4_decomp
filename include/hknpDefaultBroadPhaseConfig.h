// hknpDefaultBroadPhaseConfig
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): a virtual function whose types are not declared here; the comment above gives its declaration.
#pragma once
#include "f4_common.h"
#include "hknpBroadPhaseConfig.h"

class hknpBody;
struct hknpBodyId;

class hknpDefaultBroadPhaseConfig : public hknpBroadPhaseConfig
{
public:
    virtual int getNumLayers() const;   // slot 4
    // const hknpBroadPhaseConfig::Layer & getLayer(unsigned char) const
    virtual void slot5() const;   // slot 5
    virtual void getLayerIndices(const hknpBodyId*, int, hknpBody*, unsigned char*) const;   // slot 6

private:
    char pad10[0x20];
};
