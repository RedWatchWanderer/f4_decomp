// hclOperator
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "hkPlanarPrelude.h"

class hclBufferUsageTracker;
class hclClothInstance;
class hclOperatorExecutionData;
class hclTransformSetUsageTracker;
class hclWorld;
class hkBool;

class hclOperator : public hkReferencedObject
{
public:
    virtual hkBool spuSupported(const hclClothInstance*) const;   // slot 4
    virtual unsigned int spuElfsSupported() const;   // slot 5
    virtual void notifyPreExecution(const hclOperatorExecutionData& data) const;   // slot 6
    virtual void getBufferUsage(hclBufferUsageTracker&) const = 0;   // slot 7
    virtual void getTransformSetUsage(hclTransformSetUsageTracker&) const = 0;   // slot 8
    virtual unsigned int _getStepTempMemorySize(const hclWorld*, const hclClothInstance* clothInstance) const;   // slot 9
    virtual unsigned int _prepareStepTempMemory(const hclWorld*, const hclClothInstance* clothInstance, void* stepBuffer) const;   // slot 10
    virtual unsigned int _getOperatorTempMemorySize(const hclClothInstance* clothInstance) const;   // slot 11
    virtual unsigned int _prepareOperatorTempMemory(const hclClothInstance* clothInstance, void* operatorBuffer) const;   // slot 12

    hkStringPtr m_name;   // 0x10
    char pad18[0x8];
};
