// hknpBroadPhaseConfig
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): a virtual function whose types are not declared here; the comment above gives its declaration.
#pragma once
#include "f4_common.h"
#include "havok_base.h"

class hknpBody;
struct hknpBodyId;

class hknpBroadPhaseConfig : public hkReferencedObject
{
public:
    virtual int getNumLayers() const = 0;   // slot 4
    // const hknpBroadPhaseConfig::Layer & getLayer(unsigned char) const = 0
    virtual void slot5() const = 0;   // slot 5
    virtual void getLayerIndices(const hknpBodyId*, int, hknpBody*, unsigned char*) const = 0;   // slot 6
};
