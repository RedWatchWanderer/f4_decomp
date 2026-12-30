// NiPSysPlanarCollider
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "NiMatrix3.h"
#include "NiPSysCollider.h"
#include "NiPoint3.h"
#include "NiTransform.h"

class NiAVObject;
class NiObject;
class NiPSysData;
class NiStream;

class NiPSysPlanarCollider : public NiPSysCollider
{
public:
    virtual bool RegisterStreamables(NiStream& kStream);   // slot 29
    virtual NiPSysCollider* Resolve(float, float&, NiPSysData*, unsigned short, const NiPoint3&);   // slot 40
    virtual void SetResolveConstants();   // slot 42

    static NiObject* CreateObject();

protected:
    NiAVObject* m_pkColliderObj;   // 0x40
    float m_fWidth;   // 0x48
    float m_fHeight;   // 0x4C
    NiPoint3 m_kXAxis;   // 0x50
    NiPoint3 m_kYAxis;   // 0x5C
    float m_fHalfSqScaledWidth;   // 0x68
    float m_fHalfSqScaledHeight;   // 0x6C
    char pad70[0x10];
    NiPoint3 m_kPosition;   // 0x80
    char pad8C[0x4];
    NiMatrix3 m_kRotation;   // 0x90
    NiTransform m_kLastColliderTransform;   // 0xC0
    NiTransform m_kLastPSysTransform;   // 0x100
};
