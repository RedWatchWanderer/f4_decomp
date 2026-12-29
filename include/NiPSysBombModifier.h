// NiPSysBombModifier
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "NiPSysModifier.h"
#include "NiPoint3.h"

class NiAVObject;
class NiColorA;
class NiObject;
class NiPSysData;
class NiStream;

class NiPSysBombModifier : public NiPSysModifier
{
public:
    virtual bool RegisterStreamables(NiStream& kStream);   // slot 29
    virtual bool Update(float, NiPSysData*, NiPoint3*, NiPoint3*, NiColorA*);   // slot 40

    static NiObject* CreateObject();

protected:
    NiAVObject* m_pkBombObj;   // 0x30
    NiPoint3 m_kBombAxis;   // 0x38
    float m_fDecay;   // 0x44
    float m_fDeltaV;   // 0x48
    char pad4C[0xc];
};
