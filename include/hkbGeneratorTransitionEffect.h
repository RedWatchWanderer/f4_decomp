// hkbGeneratorTransitionEffect
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "hkPlanarPrelude.h"
#include "hkbTransitionEffect.h"

class hkbContext;
class hkbGeneratorOutput;

class hkbGeneratorTransitionEffect : public hkbTransitionEffect
{
public:
    virtual void deactivate(const hkbContext& context);   // slot 10
    virtual int getMaxNumChildren(int flags);   // slot 11
    virtual void generate(const hkbContext&, const hkbGeneratorOutput**, hkbGeneratorOutput&, float) const;   // slot 23
    virtual bool isDone();   // slot 30
    virtual float getFromGeneratorBlendOutTime();   // slot 31
    virtual float getToGeneratorBlendInTime();   // slot 32

    char padA8[0x8];
    float m_blendInDuration;   // 0xB0
    float m_blendOutDuration;   // 0xB4
    hkBool m_syncToGeneratorStartTime;   // 0xB8
    char padB9[0x3];
protected:
    float m_timeInTransition;   // 0xBC
    float m_duration;   // 0xC0
    float m_effectiveBlendInDuration;   // 0xC4
    float m_effectiveBlendOutDuration;   // 0xC8
    char padCC[0x1];
    hkBool m_echoTransitionGenerator;   // 0xCD
    char padCE[0x1];
    hkBool m_justActivated;   // 0xCF
    hkBool m_updateActiveNodes;   // 0xD0
    char padD1[0x7];
};
