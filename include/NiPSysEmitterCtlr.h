// NiPSysEmitterCtlr
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "NiPSysModifierCtlr.h"

class NiBlendInterpolator;
class NiInterpolator;
class NiObject;
class NiStream;
class NiUpdateData;

class NiPSysEmitterCtlr : public NiPSysModifierCtlr
{
protected:
    virtual void SetTargetData();   // slot 65
public:
    virtual void LoadBinary(NiStream& kStream);   // slot 27
    virtual void LinkObject(NiStream& kStream);   // slot 28
    virtual bool RegisterStreamables(NiStream& kStream);   // slot 29
    virtual void Update(NiUpdateData&);   // slot 42
    virtual unsigned short GetInterpolatorCount() const;   // slot 50
    virtual NiInterpolator* CreatePoseInterpolator(unsigned short);   // slot 58
    virtual void SynchronizePoseInterpolator(NiInterpolator*, unsigned short);   // slot 59
    virtual NiBlendInterpolator* CreateBlendInterpolator(unsigned short, bool, bool, float, unsigned char) const;   // slot 60
protected:
    virtual bool InterpolatorIsCorrectType(NiInterpolator*, unsigned short) const;   // slot 62

public:
    static NiObject* CreateObject();
    static unsigned short QLimitParticles();

protected:
    char pad60[0x8];
    NiInterpolator* m_pkLastBirthRateInterpolator;   // 0x68
    float m_fLastScaledTime;   // 0x70
    float fFracParticle;   // 0x74
    bool m_bLastActive;   // 0x78
    char pad79[0x7];
};
