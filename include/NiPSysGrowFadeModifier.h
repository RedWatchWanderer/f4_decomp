// NiPSysGrowFadeModifier
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "NiPSysModifier.h"

class NiColorA;
class NiObject;
class NiPSysData;
class NiPoint3;
class NiStream;

class NiPSysGrowFadeModifier : public NiPSysModifier
{
public:
    virtual void LinkObject(NiStream& kStream);   // slot 28
    virtual bool RegisterStreamables(NiStream& kStream);   // slot 29
    virtual bool Update(float, NiPSysData*, NiPoint3*, NiPoint3*, NiColorA*);   // slot 40

    static NiObject* CreateObject();

protected:
    float m_fGrowTime;   // 0x30
    unsigned short m_usGrowGeneration;   // 0x34
    char pad36[0x2];
    float m_fFadeTime;   // 0x38
    unsigned short m_usFadeGeneration;   // 0x3C
    char pad3E[0x2];
    float m_fBaseScale;   // 0x40
    char pad44[0x4];
};
