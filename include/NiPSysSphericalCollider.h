// NiPSysSphericalCollider
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
#pragma once
#include "f4_common.h"
#include "NiPSysCollider.h"
#include "NiPoint3.h"
#include "NiTransform.h"

class NiAVObject;
class NiObject;
class NiPSysData;
class NiStream;

class NiPSysSphericalCollider : public NiPSysCollider
{
public:
    virtual bool RegisterStreamables(NiStream& kStream);   // slot 29
    virtual NiPSysCollider* Resolve(float, float&, NiPSysData*, unsigned short, const NiPoint3&);   // slot 40
    virtual void SetResolveConstants();   // slot 42

    static NiObject* CreateObject();
    void SetRadius(float fRadius);

protected:
    NiAVObject* m_pkColliderObj;   // 0x40
    float m_fRadius;   // 0x48
    float m_fScaledRadius;   // 0x4C
    float m_fRadiusSq;   // 0x50
    NiPoint3 m_kPosition;   // 0x54
    NiTransform m_kLastColliderTransform;   // 0x60
    NiTransform m_kLastPSysTransform;   // 0xA0
};
