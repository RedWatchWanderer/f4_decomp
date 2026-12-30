// NiPSysCollider
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "NiObject.h"
#include "NiPoint3.h"

class NiColorA;
class NiPSysColliderManager;
class NiPSysData;
class NiPSysSpawnModifier;
class NiStream;

class NiPSysCollider : public NiObject
{
public:
    virtual NiPSysCollider* Resolve(float, float&, NiPSysData*, unsigned short, const NiPoint3&) = 0;   // slot 40
    virtual void Update(float, NiPSysData*, unsigned short, NiPoint3*, NiPoint3*, NiColorA*);   // slot 41
    virtual void SetResolveConstants() = 0;   // slot 42
    virtual bool RegisterStreamables(NiStream& kStream);   // slot 29

protected:
    float m_fBounce;   // 0x10
    bool m_bSpawnOnCollide;   // 0x14
    bool m_bDieOnCollide;   // 0x15
    char pad16[0x2];
    NiPSysSpawnModifier* m_pkSpawnModifier;   // 0x18
    NiPoint3 m_kCollisionPoint;   // 0x20
    float m_fCollisionTime;   // 0x2C
    NiPSysColliderManager* m_pkManager;   // 0x30
    char pad38[0x8];
};
