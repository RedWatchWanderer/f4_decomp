// BSiStateTaggingGenerator
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "hkbGenerator.h"

class hkClass;
class hkbContext;
class hkbGeneratorOutput;

class BSiStateTaggingGenerator : public hkbGenerator
{
public:
    virtual int getMaxNumChildren(int);   // slot 11
    virtual void generate(const hkbContext&, const hkbGeneratorOutput**, hkbGeneratorOutput&, float) const;   // slot 23
    virtual bool canRecycleOutput() const;   // slot 24

    static const hkClass& staticClass();

    char pad88[0x8];
    hkbGenerator* m_pDefaultGenerator;   // 0x90
    int m_iStateToSetAs;   // 0x98
    int m_iPriority;   // 0x9C
};
