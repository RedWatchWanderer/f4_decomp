// NiSwitchNode
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "NiNode.h"

class NiStream;

class NiSwitchNode : public NiNode
{
public:
    virtual NiSwitchNode* IsSwitchNode();   // slot 5
    virtual void LinkObject(NiStream& kStream);   // slot 28
    virtual bool RegisterStreamables(NiStream& kStream);   // slot 29

protected:
    char pad140[0x4];
    int m_iIndex;   // 0x144
    float m_fSavedTime;   // 0x148
    unsigned int m_uiRevID;   // 0x14C
    char pad150[0x20];
};
