// NiPSysBoundUpdateModifier
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "NiPSysModifier.h"

class NiBound;
class NiColorA;
class NiObject;
class NiPSysData;
class NiPoint3;
class NiStream;

class NiPSysBoundUpdateModifier : public NiPSysModifier
{
public:
    virtual void LinkObject(NiStream& kStream);   // slot 28
    virtual bool Update(float, NiPSysData*, NiPoint3*, NiPoint3*, NiColorA*);   // slot 40

    static NiObject* CreateObject();

protected:
    short m_sUpdateSkip;   // 0x30
    unsigned short m_usUpdateCount;   // 0x32
    char pad34[0x4];
    NiBound* m_pkSkipBounds;   // 0x38
};
