// NiMorphData
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "NiObject.h"

class NiStream;

class NiMorphData : public NiObject
{
public:
    virtual void LinkObject(NiStream& stream);   // slot 28

protected:
    unsigned int m_uiNumTargets;   // 0x10
    unsigned int m_uiNumVertsPerTarget;   // 0x14
    char pad18[0x8];
    bool m_bRelativeTargets;   // 0x20
    char pad21[0x7];
};
