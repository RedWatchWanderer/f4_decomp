// BGSSoundOutput
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: virtual functions and further base classes.
#pragma once
#include "f4_common.h"
#include "TESForm.h"

class BGSAudioEffectChain;

class BGSSoundOutput : public TESForm
{
public:
    bool QCanRumble() const;
    bool QUseDoppler() const;
    bool QUseSoSDelay() const;

private:
    char pad20[0x18];
    BGSAudioEffectChain* pEffectChain;   // 0x38
    unsigned int uiFlags;   // 0x40
    char pad44[0x4];
    unsigned short uiStaticAttenuation;   // 0x48
    char pad4A[0x6];
};
