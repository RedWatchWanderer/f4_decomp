// NiBooleanExtraData
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "NiExtraData.h"

class NiStream;

class NiBooleanExtraData : public NiExtraData
{
public:
    virtual void LinkObject(NiStream& kStream);   // slot 28
    virtual bool RegisterStreamables(NiStream& kStream);   // slot 29

protected:
    bool m_bValue;   // 0x18
    char pad19[0x7];
};
