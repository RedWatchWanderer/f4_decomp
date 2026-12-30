// NiStringExtraData
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
#pragma once
#include "f4_common.h"
#include "BSFixedString.h"
#include "NiExtraData.h"

class NiStream;

class NiStringExtraData : public NiExtraData
{
public:
    virtual void LinkObject(NiStream& stream);   // slot 28

protected:
    BSFixedString m_kString;   // 0x18
};
