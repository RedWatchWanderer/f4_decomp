// BSAudioListener
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "NiPoint3.h"

class BSAudioListener
{
public:
    virtual ~BSAudioListener();   // slot 0
    virtual void SetPosition(const NiPoint3&) = 0;   // slot 1
    virtual void SetOrientation(const NiPoint3&, const NiPoint3&) = 0;   // slot 2

protected:
    NiPoint3 ListenerPosition;   // 0x8
    NiPoint3 FrontOrientation;   // 0x14
    NiPoint3 TopOrientation;   // 0x20
    NiPoint3 vVelocity;   // 0x2C
    unsigned __int64 uiTimeLastUpdated;   // 0x38
    float fVelocity;   // 0x40
    char pad44[0x4];
};
