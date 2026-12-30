// NiPSysEmitterCtlrData
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "NiAnimationKey.h"
#include "NiObject.h"

class NiBoolKey;
class NiFloatKey;
class NiStream;

class NiPSysEmitterCtlrData : public NiObject
{
public:
    virtual void LinkObject(NiStream& kStream);   // slot 28
    virtual bool RegisterStreamables(NiStream& kStream);   // slot 29

    static NiObject* CreateObject();

protected:
    unsigned int m_uiNumBirthRateKeys;   // 0x10
    char pad14[0x4];
    NiFloatKey* m_pkBirthRateKeys;   // 0x18
    NiAnimationKey::KeyType m_eBirthRateKeyType;   // 0x20
    unsigned char m_ucBirthRateSize;   // 0x24
    char pad25[0x3];
    unsigned int m_uiNumEmitterActiveKeys;   // 0x28
    char pad2C[0x4];
    NiBoolKey* m_pkEmitterActiveKeys;   // 0x30
    NiAnimationKey::KeyType m_eEmitterActiveKeyType;   // 0x38
    unsigned char m_ucEmitterActiveSize;   // 0x3C
    char pad3D[0x3];
};
