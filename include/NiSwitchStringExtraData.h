// NiSwitchStringExtraData
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "NiExtraData.h"

class NiStream;

class NiSwitchStringExtraData : public NiExtraData
{
public:
    virtual void LinkObject(NiStream& kStream);   // slot 28
    virtual bool RegisterStreamables(NiStream& kStream);   // slot 29

protected:
    unsigned int m_uiSize;   // 0x18
    char pad1C[0x4];
    char** m_ppcValue;   // 0x20
    int m_iIndex;   // 0x28
    char pad2C[0x4];
};
