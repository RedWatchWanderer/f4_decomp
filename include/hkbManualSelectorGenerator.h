// hkbManualSelectorGenerator
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "hkPlanarPrelude.h"
#include "hkbGenerator.h"

class hkbContext;
class hkbGeneratorOutput;
class hkbTransitionEffect;

class hkbManualSelectorGenerator : public hkbGenerator
{
public:
    virtual void generate(const hkbContext&, const hkbGeneratorOutput**, hkbGeneratorOutput&, float) const;   // slot 23
    virtual bool canRecycleOutput() const;   // slot 24

    char pad88[0x10];
    short m_selectedGeneratorIndex;   // 0x98
    char pad9A[0xe];
    hkBool m_selectedIndexCanChangeAfterActivate;   // 0xA8
    char padA9[0x7];
    hkbTransitionEffect* m_generatorChangedTransitionEffect;   // 0xB0
protected:
    short m_currentGeneratorIndex;   // 0xB8
    short m_generatorIndexAtActivate;   // 0xBA
    char padBC[0x14];
};
