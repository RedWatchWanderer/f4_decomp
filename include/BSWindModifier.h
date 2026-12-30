// BSWindModifier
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

class BSWindModifier : public NiPSysModifier
{
public:
    virtual void LinkObject(NiStream& arStream);   // slot 28
    virtual bool RegisterStreamables(NiStream& arStream);   // slot 29
    virtual bool Update(float, NiPSysData*, NiPoint3*, NiPoint3*, NiColorA*);   // slot 40

    static NiObject* CreateObject();
    float QStrength();
    void SetStrength(float afStrength);

protected:
    float fStrength;   // 0x30
    char pad34[0x4];
};
