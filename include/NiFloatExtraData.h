// NiFloatExtraData
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "NiExtraData.h"

class NiStream;

class NiFloatExtraData : public NiExtraData
{
public:
    virtual void LinkObject(NiStream& kStream);   // slot 28
    virtual bool RegisterStreamables(NiStream& kStream);   // slot 29

    float GetValue() const;
    void SetValue(float fValue);

protected:
    float m_fValue;   // 0x18
    char pad1C[0x4];
};
