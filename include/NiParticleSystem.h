// NiParticleSystem
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "NiParticles.h"

class NiObject;
class NiStream;
class NiUpdateData;

class NiParticleSystem : public NiParticles
{
public:
    virtual void UpdateSystem(float);   // slot 66
    virtual void Do_UpdateSystem(float);   // slot 67
    virtual void LoadBinary(NiStream& kStream);   // slot 27
    virtual void LinkObject(NiStream& kStream);   // slot 28
    virtual bool RegisterStreamables(NiStream& kStream);   // slot 29
    virtual void SaveBinary(NiStream& kStream);   // slot 30
    virtual bool IsEqual(NiObject* pkObject);   // slot 31
    virtual void UpdateWorldData(NiUpdateData*);   // slot 52

    void SetDynamicBounds(bool bDynamicBounds);

protected:
    char pad170[0x18];
    float fLODEmitScale;   // 0x188
    float fLODLastEmitScale;   // 0x18C
    float fLODSizeScale;   // 0x190
    float fEmitScale;   // 0x194
    float m_fLastTime;   // 0x198
    bool m_bResetSystem;   // 0x19C
    bool m_bDynamicBounds;   // 0x19D
    bool m_bWorldSpace;   // 0x19E
    char pad19F[0x1];
};
