// NiPSysModifier
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSFixedString.h"
#include "NiObject.h"

class NiColorA;
class NiPSysData;
class NiParticleSystem;
class NiPoint3;
class NiStream;

class NiPSysModifier : public NiObject
{
public:
    virtual bool Update(float, NiPSysData*, NiPoint3*, NiPoint3*, NiColorA*) = 0;   // slot 40
    virtual void Initialize(NiPSysData*, unsigned short, NiPoint3*);   // slot 41
    virtual void HandleReset();   // slot 42
    virtual void SetActive(bool bActive);   // slot 43
    virtual void SetSystemPointer(NiParticleSystem*);   // slot 44
    virtual void LoadBinary(NiStream& kStream);   // slot 27
    virtual void LinkObject(NiStream& kStream);   // slot 28
    virtual bool RegisterStreamables(NiStream& kStream);   // slot 29
    virtual void SaveBinary(NiStream& kStream);   // slot 30
    virtual bool IsEqual(NiObject* pkObject);   // slot 31

protected:
    BSFixedString m_kName;   // 0x10
    unsigned int m_uiOrder;   // 0x18
    char pad1C[0x4];
    NiParticleSystem* m_pkTarget;   // 0x20
    bool m_bActive;   // 0x28
    char pad29[0x7];
};
