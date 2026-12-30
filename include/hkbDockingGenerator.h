// hkbDockingGenerator
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "hkPlanarPrelude.h"
#include "hkbGenerator.h"

class hkbContext;
class hkbGeneratorOutput;

class hkbDockingGenerator : public hkbGenerator
{
public:
    virtual int getMaxNumChildren(int flags);   // slot 11
    virtual void generate(const hkbContext&, const hkbGeneratorOutput**, hkbGeneratorOutput&, float) const;   // slot 23
    virtual bool canRecycleOutput() const;   // slot 24

    short m_dockingBone;   // 0x88
    char pad8A[0x6];
    hkVector4f m_translationOffset;   // 0x90
    hkQuaternionf m_rotationOffset;   // 0xA0
    char padB0[0x10];
    int m_intervalStart;   // 0xC0
    int m_intervalEnd;   // 0xC4
protected:
    float m_localTime;   // 0xC8
    float m_previousLocalTime;   // 0xCC
    float m_intervalStartLocalTime;   // 0xD0
    float m_intervalEndLocalTime;   // 0xD4
    char padD8[0x8];
};
