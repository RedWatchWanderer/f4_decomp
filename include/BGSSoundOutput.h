// BGSSoundOutput
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides and further base classes.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "TESForm.h"

class BGSAudioEffectChain;

class BGSSoundOutput : public TESForm
{
public:
    struct DynamicAttenuationCharacteristics;
    struct SpeakerArrays;
    enum SPEAKER_OUTPUT_MODE : int;

    bool QCanRumble() const;
    bool QHasSpeakerBias() const;
    bool QUseDoppler() const;
    bool QUseSoSDelay() const;

private:
    char pad20[0x8];
    BGSSoundOutput::DynamicAttenuationCharacteristics* pAttenuation;   // 0x28
    BGSSoundOutput::SpeakerArrays* pSpeakerOutputArrays;   // 0x30
    BGSAudioEffectChain* pEffectChain;   // 0x38
    unsigned int uiFlags;   // 0x40
    BGSSoundOutput::SPEAKER_OUTPUT_MODE eMode;   // 0x44
    unsigned short uiStaticAttenuation;   // 0x48
    char pad4A[0x6];
};
