// NiPSysAirFieldModifier
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "NiPSysFieldModifier.h"
#include "NiPoint3.h"

class NiColorA;
class NiObject;
class NiPSysData;
class NiStream;

class NiPSysAirFieldModifier : public NiPSysFieldModifier
{
public:
    virtual void LinkObject(NiStream& kStream);   // slot 28
    virtual bool RegisterStreamables(NiStream& kStream);   // slot 29
    virtual bool Update(float, NiPSysData*, NiPoint3*, NiPoint3*, NiColorA*);   // slot 40

    static NiObject* CreateObject();

protected:
    NiPoint3 m_kLastFieldPosition;   // 0x50
    float m_fLastUpdateTime;   // 0x5C
    NiPoint3 m_kDirection;   // 0x60
    NiPoint3 m_kUnitDirection;   // 0x6C
    float m_fAirFriction;   // 0x78
    float m_fInheritVelocity;   // 0x7C
    bool m_bInheritRotation;   // 0x80
    bool m_bComponentOnly;   // 0x81
    bool m_bEnableSpread;   // 0x82
    char pad83[0x1];
    float m_fSpread;   // 0x84
};
