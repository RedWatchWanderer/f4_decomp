// hkbScriptGenerator
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "hkPlanarPrelude.h"
#include "hkbGenerator.h"

class hkbContext;
class hkbGeneratorOutput;

class hkbScriptGenerator : public hkbGenerator
{
public:
    virtual void generate(const hkbContext&, const hkbGeneratorOutput**, hkbGeneratorOutput&, float) const;   // slot 23
    virtual bool canRecycleOutput() const;   // slot 24

    float hasGenerateScript();

    char pad88[0x8];
    hkStringPtr m_onActivateScript;   // 0x90
    hkStringPtr m_onPreUpdateScript;   // 0x98
    hkStringPtr m_onGenerateScript;   // 0xA0
    hkStringPtr m_onHandleEventScript;   // 0xA8
    hkStringPtr m_onDeactivateScript;   // 0xB0
private:
    int m_refOnActivate;   // 0xB8
    int m_refOnPreUpdate;   // 0xBC
    int m_refOnGenerate;   // 0xC0
    int m_refOnHandleEvent;   // 0xC4
    int m_refOnDeactivate;   // 0xC8
    float m_timeStep;   // 0xCC
};
