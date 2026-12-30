// BSPSysLODModifier
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
#pragma once
#include "f4_common.h"
#include "NiPSysModifier.h"

class NiColorA;
class NiObject;
class NiPSysData;
class NiPoint3;
class NiStream;

class BSPSysLODModifier : public NiPSysModifier
{
public:
    virtual void LinkObject(NiStream& kStream);   // slot 28
    virtual bool RegisterStreamables(NiStream& kStream);   // slot 29
    virtual bool Update(float, NiPSysData*, NiPoint3*, NiPoint3*, NiColorA*);   // slot 40

    static NiObject* CreateObject();

protected:
    float fBeginLODDist;   // 0x30
    float fEndLODDist;   // 0x34
    float fEndEmitScale;   // 0x38
    float fEndSizeScale;   // 0x3C
};
