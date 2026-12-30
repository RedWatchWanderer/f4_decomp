// NiPSysFieldModifier
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "NiPSysModifier.h"

class NiAVObject;
class NiStream;

class NiPSysFieldModifier : public NiPSysModifier
{
public:
    virtual void LinkObject(NiStream& kStream);   // slot 28
    virtual bool RegisterStreamables(NiStream& kStream);   // slot 29

    void SetAttenuation(float fAttenuation);
    void SetMagnitude(float fMagnitude);
    void SetMaxDistance(float fMaxDistance);

protected:
    NiAVObject* m_pkFieldObj;   // 0x30
    float m_fMagnitude;   // 0x38
    float m_fAttenuation;   // 0x3C
    bool m_bUseMaxDistance;   // 0x40
    char pad41[0x3];
    float m_fMaxDistance;   // 0x44
    float m_fMaxDistanceSqr;   // 0x48
    char pad4C[0x4];
};
