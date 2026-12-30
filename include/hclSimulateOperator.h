// hclSimulateOperator
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "hclOperator.h"
#include "hkPlanarPrelude.h"

class hclBufferUsageTracker;
class hclClothInstance;
class hclTransformSetUsageTracker;
class hclWorld;

class hclSimulateOperator : public hclOperator
{
public:
    virtual unsigned int spuElfsSupported() const;   // slot 5
    virtual void getBufferUsage(hclBufferUsageTracker&) const;   // slot 7
    virtual void getTransformSetUsage(hclTransformSetUsageTracker&) const;   // slot 8
    virtual unsigned int _getStepTempMemorySize(const hclWorld* world, const hclClothInstance* clothInstance) const;   // slot 9
    virtual unsigned int _prepareStepTempMemory(const hclWorld* world, const hclClothInstance* clothInstance, void* stepBuffer) const;   // slot 10

    unsigned int m_simClothIndex;   // 0x20
    unsigned int m_subSteps;   // 0x24
    int m_numberOfSolveIterations;   // 0x28
    char pad2C[0x14];
    hkBool m_adaptConstraintStiffness;   // 0x40
    char pad41[0x7];
};
