// BSParentVelocityModifier
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "NiPSysModifier.h"
#include "NiPoint3.h"

class NiColorA;
class NiPSysData;

class BSParentVelocityModifier : public NiPSysModifier
{
public:
    virtual bool Update(float, NiPSysData*, NiPoint3*, NiPoint3*, NiColorA*);   // slot 40

    void SetPercentage(float afDamping);

    float fLastTimeDelta;   // 0x30
    float fTimeLast;   // 0x34
    float fDamping;   // 0x38
    NiPoint3 pntLast;   // 0x3C
    NiPoint3 velLast;   // 0x48
    char pad54[0x4];
};
