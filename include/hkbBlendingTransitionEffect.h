// hkbBlendingTransitionEffect
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "hkPlanarPrelude.h"
#include "hkbTransitionEffect.h"

class hkClass;
class hkbBehaviorGraph;
class hkbContext;
class hkbGeneratorOutput;
class hkbGeneratorSyncInfo;

class hkbBlendingTransitionEffect : public hkbTransitionEffect
{
protected:
    virtual bool isSyncable(hkbBehaviorGraph&);   // slot 35
    virtual bool hasToGeneratorBeenActivatedInThisFrame() const;   // slot 36
    virtual bool useFromGeneratorToSyncOnly() const;   // slot 37
    virtual const hkbGeneratorSyncInfo& getFromGeneratorSyncInfo(hkbBehaviorGraph&);   // slot 38
    virtual float getTransitionDuration() const;   // slot 39
public:
    virtual void update(const hkbContext& arContext, float afTimestep);   // slot 8
    virtual void generate(const hkbContext&, const hkbGeneratorOutput**, hkbGeneratorOutput&, float) const;   // slot 23
    virtual bool canRecycleOutput() const;   // slot 24
    virtual bool isDone();   // slot 30
    virtual float getFromGeneratorBlendOutTime();   // slot 31
    virtual float getToGeneratorBlendInTime();   // slot 32

    static const hkClass& staticClass();

    float m_duration;   // 0xA8
    float m_toGeneratorStartTimeFraction;   // 0xAC
    char padB0[0x4];
    short m_alignmentBone;   // 0xB4
    char padB6[0xa];
protected:
    hkVector4f m_fromPos;   // 0xC0
    hkQuaternionf m_fromRot;   // 0xD0
    hkVector4f m_toPos;   // 0xE0
    hkQuaternionf m_toRot;   // 0xF0
    hkVector4f m_lastPos;   // 0x100
    hkQuaternionf m_lastRot;   // 0x110
    char pad120[0x10];
    float m_timeRemaining;   // 0x130
    float m_timeInTransition;   // 0x134
    char pad138[0x1];
    hkBool m_initializeCharacterPose;   // 0x139
    hkBool m_alignThisFrame;   // 0x13A
    hkBool m_alignmentFinished;   // 0x13B
    char pad13C[0x4];
};
