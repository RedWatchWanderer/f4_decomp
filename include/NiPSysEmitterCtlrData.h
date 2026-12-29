// NiPSysEmitterCtlrData
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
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
    char pad20[0x4];
    unsigned char m_ucBirthRateSize;   // 0x24
    char pad25[0x3];
    unsigned int m_uiNumEmitterActiveKeys;   // 0x28
    char pad2C[0x4];
    NiBoolKey* m_pkEmitterActiveKeys;   // 0x30
    char pad38[0x4];
    unsigned char m_ucEmitterActiveSize;   // 0x3C
    char pad3D[0x3];
};
