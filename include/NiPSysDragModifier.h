// NiPSysDragModifier
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
#pragma once
#include "f4_common.h"
#include "NiPSysModifier.h"
#include "NiPoint3.h"

class NiAVObject;
class NiColorA;
class NiObject;
class NiPSysData;
class NiStream;

class NiPSysDragModifier : public NiPSysModifier
{
public:
    virtual bool RegisterStreamables(NiStream& kStream);   // slot 29
    virtual bool Update(float, NiPSysData*, NiPoint3*, NiPoint3*, NiColorA*);   // slot 40

    static NiObject* CreateObject();

protected:
    NiAVObject* m_pkDragObj;   // 0x30
    NiPoint3 m_kDragAxis;   // 0x38
    float m_fPercentage;   // 0x44
    float m_fRange;   // 0x48
    float m_fFalloff;   // 0x4C
};
