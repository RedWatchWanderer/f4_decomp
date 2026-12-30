// hkLocalFrameCollector
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "hkPlanarPrelude.h"

class hkLocalFrame;

class hkLocalFrameCollector : public hkReferencedObject
{
public:
    virtual void addFrame(const hkLocalFrame*, float) = 0;   // slot 4
};
