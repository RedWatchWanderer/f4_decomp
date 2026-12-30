// NiPSysEmitter
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
#pragma once
#include "f4_common.h"
#include "NiColorA.h"
#include "NiPSysModifier.h"

class NiCloningProcess;
class NiPSysData;
class NiPoint3;
class NiStream;

class NiPSysEmitter : public NiPSysModifier
{
public:
    virtual void EmitParticles(float, unsigned int, const float*);   // slot 45
    virtual void ComputeInitialPositionAndVelocity(NiPoint3&, NiPoint3&) = 0;   // slot 46
protected:
    virtual float QEmitRateMultiplier();   // slot 47
    virtual float QRadiusMultiplier();   // slot 48
public:
    virtual void LoadBinary(NiStream& kStream);   // slot 27
    virtual void LinkObject(NiStream& kStream);   // slot 28
    virtual bool RegisterStreamables(NiStream& kStream);   // slot 29
    virtual bool Update(float, NiPSysData*, NiPoint3*, NiPoint3*, NiColorA*);   // slot 40

    void CopyMembers(NiPSysEmitter* pkDest, NiCloningProcess& kCloning);
    void SetDeclination(float fDeclination);
    void SetDeclinationVar(float fDeclinationVar);
    void SetInitialRadius(float fInitialRadius);
    void SetLifeSpan(float fLifeSpan);
    void SetPlanarAngle(float fPlanarAngle);
    void SetPlanarAngleVar(float fPlanarAngleVar);
    void SetScale(float fScale);
    void SetSpeed(float fSpeed);

protected:
    float fEmissionRemainder;   // 0x30
    float m_fSpeed;   // 0x34
    float m_fSpeedVar;   // 0x38
    float m_fDeclination;   // 0x3C
    float m_fDeclinationVar;   // 0x40
    float m_fPlanarAngle;   // 0x44
    float m_fPlanarAngleVar;   // 0x48
    NiColorA m_kInitialColor;   // 0x4C
    float m_fInitialRadius;   // 0x5C
    float m_fRadiusVar;   // 0x60
    float m_fLifeSpan;   // 0x64
    float m_fLifeSpanVar;   // 0x68
    float m_fScale;   // 0x6C
};
