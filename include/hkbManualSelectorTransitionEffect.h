// hkbManualSelectorTransitionEffect
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "hkbTransitionEffect.h"

class hkbBehaviorGraph;
class hkbContext;
class hkbGeneratorOutput;
class hkbStateMachine;

class hkbManualSelectorTransitionEffect : public hkbTransitionEffect
{
public:
    virtual void deactivate(const hkbContext& context);   // slot 10
    virtual void generate(const hkbContext&, const hkbGeneratorOutput**, hkbGeneratorOutput&, float) const;   // slot 23
    virtual bool isDone();   // slot 30
    virtual float getFromGeneratorBlendOutTime();   // slot 31
    virtual float getToGeneratorBlendInTime();   // slot 32
    virtual void setParentStateMachine(const hkbContext& context, const hkbStateMachine& parentStateMachine);   // slot 33
    virtual void computePatchedBindings(const hkbContext& context, const hkbBehaviorGraph& referenceBehavior);   // slot 34

    char padA8[0x10];
    unsigned char m_selectedIndex;   // 0xB8
    char padB9[0xf];
protected:
    unsigned char m_currentTransitionEffectIndex;   // 0xC8
    char padC9[0x7];
    hkbTransitionEffect* m_currentTransitionEffect;   // 0xD0
    const hkbStateMachine* m_parentStateMachine;   // 0xD8
    const hkbBehaviorGraph* m_referenceBehavior;   // 0xE0
};
