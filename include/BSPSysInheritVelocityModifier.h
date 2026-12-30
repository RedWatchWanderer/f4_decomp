// BSPSysInheritVelocityModifier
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

class BSPSysInheritVelocityModifier : public NiPSysModifier
{
public:
    virtual bool RegisterStreamables(NiStream& arStream);   // slot 29
    virtual bool Update(float, NiPSysData*, NiPoint3*, NiPoint3*, NiColorA*);   // slot 40

    static NiObject* CreateObject();

private:
    NiAVObject* pEmitter;   // 0x30
    NiPoint3 PreviousPosition;   // 0x38
    NiPoint3 CurrentVelocity;   // 0x44
    float fPreviousUpdateTime;   // 0x50
    float fChanceToInherit;   // 0x54
    float fVelocityMultiplier;   // 0x58
    float fVelocityVariation;   // 0x5C
};
