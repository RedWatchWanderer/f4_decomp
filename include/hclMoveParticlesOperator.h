// hclMoveParticlesOperator
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "hclOperator.h"

class hclBuffer;
class hclBufferUsageTracker;
class hclSimClothInstance;
class hclTransformSetUsageTracker;

class hclMoveParticlesOperator : public hclOperator
{
public:
    virtual unsigned int spuElfsSupported() const;   // slot 5
    virtual void getBufferUsage(hclBufferUsageTracker&) const;   // slot 7
    virtual void getTransformSetUsage(hclTransformSetUsageTracker& tracker) const;   // slot 8

    void executeCpu(hclSimClothInstance* simClothInstance, const hclBuffer& referenceMesh) const;
protected:
    void _execute_float(hclSimClothInstance* simClothInstance, const hclBuffer& referenceMesh) const;
    void _execute_simd(hclSimClothInstance* simClothInstance, const hclBuffer& referenceMesh) const;

public:
    char pad20[0x10];
    unsigned int m_simClothIndex;   // 0x30
    unsigned int m_refBufferIdx;   // 0x34
};
