// NiPointLight
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "NiLight.h"

class NiStream;

class NiPointLight : public NiLight
{
public:
    virtual void LinkObject(NiStream& stream);   // slot 28
    virtual bool RegisterStreamables(NiStream& stream);   // slot 29

protected:
    float m_fAtten0;   // 0x170
    float m_fAtten1;   // 0x174
    float m_fAtten2;   // 0x178
    float fAnimOffset[3];   // 0x17C
    char pad188[0x8];
};
