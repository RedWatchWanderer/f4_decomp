// hkbClipGenerator
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "hkPlanarPrelude.h"
#include "hkbGenerator.h"

class hkaAnimationBinding;
class hkaDefaultAnimationControlMapperData;
class hkbContext;
class hkbGeneratorOutput;

class hkbClipGenerator : public hkbGenerator
{
public:
    virtual void generate(const hkbContext&, const hkbGeneratorOutput**, hkbGeneratorOutput&, float) const;   // slot 23

    float getLocalLocalTime() const;

    hkStringPtr m_animationBundleName;   // 0x88
    hkStringPtr m_animationName;   // 0x90
    char pad98[0x8];
    unsigned int m_userPartitionMask;   // 0xA0
    float m_cropStartAmountLocalTime;   // 0xA4
    float m_cropEndAmountLocalTime;   // 0xA8
    float m_startTime;   // 0xAC
    float m_playbackSpeed;   // 0xB0
    float m_enforcedDuration;   // 0xB4
    float m_userControlledTimeFraction;   // 0xB8
private:
    short m_animationBindingIndex;   // 0xBC
    char padBE[0x1];
public:
    signed char m_flags;   // 0xBF
    char padC0[0x20];
private:
    hkaDefaultAnimationControlMapperData* m_mapperData;   // 0xE0
    hkaAnimationBinding* m_binding;   // 0xE8
    int m_numAnimationTracks;   // 0xF0
    char padF4[0xc];
protected:
    hkQsTransformf m_extractedMotion;   // 0x100
    char pad130[0x10];
    float m_localTime;   // 0x140
    float m_time;   // 0x144
    float m_previousUserControlledTimeFraction;   // 0x148
    int m_bufferSize;   // 0x14C
    hkBool m_atEnd;   // 0x150
    hkBool m_ignoreStartTime;   // 0x151
    hkBool m_pingPongBackward;   // 0x152
    char pad153[0xd];
};
