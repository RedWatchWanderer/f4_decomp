// hkbBlenderGenerator
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "hkPlanarPrelude.h"
#include "hkbGenerator.h"

class hkbContext;
class hkbGeneratorOutput;

class hkbBlenderGenerator : public hkbGenerator
{
public:
    virtual void generate(const hkbContext&, const hkbGeneratorOutput**, hkbGeneratorOutput&, float) const;   // slot 23
    virtual bool canRecycleOutput() const;   // slot 24

    float m_referencePoseWeightThreshold;   // 0x88
    float m_blendParameter;   // 0x8C
    float m_minCyclicBlendParameter;   // 0x90
    float m_maxCyclicBlendParameter;   // 0x94
    short m_indexOfSyncMasterChild;   // 0x98
    short m_flags;   // 0x9A
    hkBool m_subtractLastChild;   // 0x9C
    char pad9D[0x33];
protected:
    float m_endIntervalWeight;   // 0xD0
    int m_numActiveChildren;   // 0xD4
    short m_beginIntervalIndex;   // 0xD8
    short m_endIntervalIndex;   // 0xDA
    hkBool m_initSync;   // 0xDC
    hkBool m_doSubtractiveBlend;   // 0xDD
    char padDE[0x2];
};
