// NiPSysAgeDeathModifier
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "NiPSysModifier.h"

class NiColorA;
class NiObject;
class NiPSysData;
class NiPSysSpawnModifier;
class NiPoint3;
class NiStream;

class NiPSysAgeDeathModifier : public NiPSysModifier
{
public:
    virtual bool RegisterStreamables(NiStream& kStream);   // slot 29
    virtual bool Update(float, NiPSysData*, NiPoint3*, NiPoint3*, NiColorA*);   // slot 40

    static NiObject* CreateObject();

protected:
    bool m_bSpawnOnDeath;   // 0x30
    char pad31[0x7];
    NiPSysSpawnModifier* m_pkSpawnModifier;   // 0x38
};
