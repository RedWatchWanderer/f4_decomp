// NiPSysTurbulenceFieldModifier
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "NiPSysFieldModifier.h"

class NiColorA;
class NiObject;
class NiPSysData;
class NiPoint3;
class NiStream;

class NiPSysTurbulenceFieldModifier : public NiPSysFieldModifier
{
public:
    virtual void LinkObject(NiStream& kStream);   // slot 28
    virtual bool RegisterStreamables(NiStream& kStream);   // slot 29
    virtual bool Update(float, NiPSysData*, NiPoint3*, NiPoint3*, NiColorA*);   // slot 40

    static NiObject* CreateObject();

protected:
    float m_fFrequency;   // 0x50
    float m_fFrequencyUpdateTime;   // 0x54
    float m_fLastUpdateTime;   // 0x58
    char pad5C[0x4];
};
