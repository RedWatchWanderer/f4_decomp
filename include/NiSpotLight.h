// NiSpotLight
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "NiPoint3.h"
#include "NiPointLight.h"

class NiStream;

class NiSpotLight : public NiPointLight
{
public:
    virtual void LinkObject(NiStream& stream);   // slot 28
    virtual bool RegisterStreamables(NiStream& stream);   // slot 29

protected:
    NiPoint3 m_kWorldDir;   // 0x190
    float m_fOuterSpotAngle;   // 0x19C
    float m_fInnerSpotAngle;   // 0x1A0
    float m_fSpotExponent;   // 0x1A4
    char pad1A8[0x8];
};
