// BSPSysSimpleColorModifier
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "NiColorA.h"
#include "NiPSysModifier.h"

class NiObject;
class NiPSysData;
class NiPoint3;
class NiStream;

class BSPSysSimpleColorModifier : public NiPSysModifier
{
public:
    virtual void LinkObject(NiStream& kStream);   // slot 28
    virtual bool RegisterStreamables(NiStream& kStream);   // slot 29
    virtual bool Update(float, NiPSysData*, NiPoint3*, NiPoint3*, NiColorA*);   // slot 40

    static NiObject* CreateObject();

protected:
    NiColorA kColor1;   // 0x30
    NiColorA kColor2;   // 0x40
    NiColorA kColor3;   // 0x50
    float fFadeInPct;   // 0x60
    float fFadeOutPct;   // 0x64
    float fColor1EndPct;   // 0x68
    float fColor2StartPct;   // 0x6C
    float fColor2EndPct;   // 0x70
    float fColor3StartPct;   // 0x74
    bool bSetupSystem;   // 0x78
    char pad79[0x7];
};
