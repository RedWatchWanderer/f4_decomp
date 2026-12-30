// hknpBroadPhaseConfig
// Generated from PC_PDB_2019 for the functions of this class.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "hkPlanarPrelude.h"

class hknpBody;
struct hknpBodyId;

class hknpBroadPhaseConfig : public hkReferencedObject
{
public:
    struct Layer;

    virtual int getNumLayers() const = 0;   // slot 4
    virtual const hknpBroadPhaseConfig::Layer& getLayer(unsigned char) const = 0;   // slot 5
    virtual void getLayerIndices(const hknpBodyId*, int, hknpBody*, unsigned char*) const = 0;   // slot 6
};
