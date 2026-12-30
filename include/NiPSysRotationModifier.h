// NiPSysRotationModifier
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "NiPSysModifier.h"
#include "NiPoint3.h"

class NiColorA;
class NiObject;
class NiPSysData;
class NiStream;

class NiPSysRotationModifier : public NiPSysModifier
{
public:
    virtual void LinkObject(NiStream& kStream);   // slot 28
    virtual bool RegisterStreamables(NiStream& kStream);   // slot 29
    virtual bool Update(float, NiPSysData*, NiPoint3*, NiPoint3*, NiColorA*);   // slot 40

    static NiObject* CreateObject();
    void SetInitialRotAngle(float fInitialRotAngle);
    void SetInitialRotAngleVar(float fInitialRotAngleVar);
    void SetInitialRotSpeed(float fInitialRotSpeed);
    void SetInitialRotSpeedVar(float fInitialRotSpeedVar);

protected:
    float m_fInitialRotSpeed;   // 0x30
    float m_fInitialRotSpeedVar;   // 0x34
    float m_fInitialRotAngle;   // 0x38
    float m_fInitialRotAngleVar;   // 0x3C
    NiPoint3 m_kInitialAxis;   // 0x40
    bool m_bRandomInitialAxis;   // 0x4C
    bool m_bRandomRotSpeedSign;   // 0x4D
    char pad4E[0x2];
};
