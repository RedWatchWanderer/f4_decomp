// hkbLayerGenerator
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "hkPlanarPrelude.h"
#include "hkbGenerator.h"

class hkbContext;
class hkbGeneratorOutput;

class hkbLayerGenerator : public hkbGenerator
{
public:
    virtual void generate(const hkbContext&, const hkbGeneratorOutput**, hkbGeneratorOutput&, float) const;   // slot 23
    virtual bool canRecycleOutput() const;   // slot 24

    char pad88[0x10];
    short m_indexOfSyncMasterChild;   // 0x98
    char pad9A[0x2];
protected:
    int m_numActiveLayers;   // 0x9C
    char padA0[0x10];
    hkBool m_initSync;   // 0xB0
    char padB1[0x7];
};
