// BGSStandardSoundDef
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "BGSSoundDescriptor.h"
#include "BSISoundDescriptor.h"

class BGSSoundOutput;
template <class T0>
class BSScrapArray;
class TESCondition;

class BGSStandardSoundDef : public BGSSoundDescriptor
{
public:
    struct SoundPlaybackCharacteristics : public BSISoundDescriptor::BSIPlaybackCharacteristics
    {
        struct PlaybackPOD
        {
            char cFrequencyShift;   // 0x0
            unsigned char cFrequencyVariance;   // 0x1
            unsigned char ucPriority;   // 0x2
            unsigned char ucdBStaticAttenuationVariance;   // 0x3
            unsigned short usmBStaticAttenuation;   // 0x4
        };

        virtual char GetFrequencyShift() const;   // slot 1
        virtual unsigned char GetFrequencyVariance() const;   // slot 2
        virtual unsigned char GetPriority() const;   // slot 3
        virtual unsigned short GetStaticAttenuation() const;   // slot 4
        virtual unsigned char GetStaticAttenuationVariancedB() const;   // slot 5

        BGSStandardSoundDef::SoundPlaybackCharacteristics::PlaybackPOD Data;   // 0x8
        char pad0E[0x2];
    };

protected:
    virtual bool DoResolve(BSISoundDescriptor::Resolution&, float, BSISoundDescriptor::ExtraResolutionData*) const;   // slot 1
    virtual bool DoMultiResolve(BSScrapArray<BSISoundDescriptor::Resolution>&, BSISoundDescriptor::ExtraResolutionData*) const;   // slot 2
    virtual bool DoAudibilityTest(float) const;   // slot 3
    virtual bool DoGetMultiResolves() const;   // slot 4
    virtual unsigned int DoGetType() const;   // slot 7
    virtual float DoGetMaxAudibleDistance() const;   // slot 8
    virtual bool DoGetIsLoop() const;   // slot 9

public:
    static unsigned int GetTypeS();
    bool IsLoop() const;
    unsigned int QFlags() const;
    const BGSSoundOutput* QOutputModel() const;
protected:
    unsigned char QBigRumbleSend() const;

    char pad18[0x18];
    BGSStandardSoundDef::SoundPlaybackCharacteristics Playback;   // 0x30
    TESCondition* pConditions;   // 0x40
    BGSSoundOutput* pOutputModel;   // 0x48
    unsigned int uiFlags;   // 0x50
    unsigned int uiLastResolvedTo;   // 0x54
};
