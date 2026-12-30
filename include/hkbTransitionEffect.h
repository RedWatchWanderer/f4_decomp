// hkbTransitionEffect
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "hkbGenerator.h"

class hkbBehaviorGraph;
class hkbContext;
class hkbStateMachine;

class hkbTransitionEffect : public hkbGenerator
{
public:
    virtual bool isDone() = 0;   // slot 30
    virtual float getFromGeneratorBlendOutTime() = 0;   // slot 31
    virtual float getToGeneratorBlendInTime() = 0;   // slot 32
    virtual void setParentStateMachine(const hkbContext&, const hkbStateMachine&);   // slot 33
    virtual void computePatchedBindings(const hkbContext& context, const hkbBehaviorGraph& referenceBehavior);   // slot 34

protected:
    char pad88[0x10];
    hkbGenerator* m_fromGenerator;   // 0x98
    hkbGenerator* m_toGenerator;   // 0xA0
};
