// BSOffsetAnimationGenerator
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "hkPlanarPrelude.h"
#include "hkbGenerator.h"

class hkbContext;
class hkbGeneratorOutput;

class BSOffsetAnimationGenerator : public hkbGenerator
{
public:
    virtual void activate(const hkbContext& arContext);   // slot 7
    virtual void generate(const hkbContext&, const hkbGeneratorOutput**, hkbGeneratorOutput&, float) const;   // slot 23
    virtual bool canRecycleOutput() const;   // slot 24

private:
    void SetupOffset(const hkbContext& arContext);

public:
    char pad88[0x8];
    hkbGenerator* m_pDefaultGenerator;   // 0x90
    char pad98[0x8];
    hkbGenerator* m_pOffsetClipGenerator;   // 0xA0
    float m_fOffsetVariable;   // 0xA8
    float m_fOffsetRangeStart;   // 0xAC
    float m_fOffsetRangeEnd;   // 0xB0
    char padB4[0x24];
private:
    float m_fCurrentPercentage;   // 0xD8
    unsigned int m_iCurrentFrame;   // 0xDC
    hkBool m_bZeroOffset;   // 0xE0
    hkBool m_bOffsetValid;   // 0xE1
    char padE2[0xe];
};
