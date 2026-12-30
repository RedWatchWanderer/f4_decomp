// hkbRadialSelectorGenerator
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "hkPlanarPrelude.h"
#include "hkbGenerator.h"

class hkbContext;
class hkbGeneratorOutput;

class hkbRadialSelectorGenerator : public hkbGenerator
{
public:
    virtual void generate(const hkbContext&, const hkbGeneratorOutput**, hkbGeneratorOutput&, float) const;   // slot 23
    virtual bool canRecycleOutput() const;   // slot 24

private:
    static float computeFractionOfInterval(float angle, float minAngle, float maxAngle);

public:
    char pad88[0x10];
    float m_angle;   // 0x98
    float m_radius;   // 0x9C
private:
    int m_currentGeneratorPairIndex;   // 0xA0
    int m_currentEndpointIndex;   // 0xA4
    float m_currentFraction;   // 0xA8
    hkBool m_hasSetLocalTime;   // 0xAC
    signed char m_pad[4];   // 0xAD
    char padB1[0x7];
};
