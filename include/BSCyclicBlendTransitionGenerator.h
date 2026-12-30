// BSCyclicBlendTransitionGenerator
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "hkbGenerator.h"

class hkbContext;
class hkbGeneratorOutput;

class BSCyclicBlendTransitionGenerator : public hkbGenerator
{
public:
    virtual int getMaxNumChildren(int);   // slot 11
    virtual void generate(const hkbContext&, const hkbGeneratorOutput**, hkbGeneratorOutput&, float) const;   // slot 23
    virtual bool canRecycleOutput() const;   // slot 24

private:
    int GetCurrentNumberOfChildren() const;

public:
    char pad88[0x8];
    hkbGenerator* m_pBlenderGenerator;   // 0x90
    char pad98[0x40];
    float m_fBlendParameter;   // 0xD8
    float m_fTransitionDuration;   // 0xDC
    char padE0[0x28];
private:
    hkbGeneratorOutput* m_pTempOutput;   // 0x108
    char pad110[0x10];
};
