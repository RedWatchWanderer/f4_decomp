// BGSGamebryoSequenceGenerator
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "hkPlanarPrelude.h"
#include "hkbGenerator.h"

class hkbContext;
class hkbGeneratorOutput;

class BGSGamebryoSequenceGenerator : public hkbGenerator
{
public:
    virtual void generate(const hkbContext&, const hkbGeneratorOutput**, hkbGeneratorOutput&, float) const;   // slot 23
    virtual bool canRecycleOutput() const;   // slot 24
    virtual void setLocalTime(const hkbContext&, float seconds);   // slot 26

    char* m_pSequence;   // 0x88
    char pad90[0x4];
    float m_fPercent;   // 0x94
    char pad98[0x4];
    float m_fTimePercent;   // 0x9C
    char padA0[0x10];
protected:
    float m_fTime;   // 0xB0
    hkBool m_bDelayedActivate;   // 0xB4
    hkBool m_bLooping;   // 0xB5
    char padB6[0x2];
};
