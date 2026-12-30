// hclInstantiationUtil
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "hkPlanarPrelude.h"

class hclBuffer;
class hclBufferDefinition;
struct hclInstantiationInput;
struct hclInstantiationOutput;

class hclInstantiationUtil : public hkReferencedObject
{
public:
    virtual hclBuffer* getUserDisplayBuffer(const hclBufferDefinition*) = 0;   // slot 4
    virtual hclBuffer* getUserStaticBuffer(const hclBufferDefinition*) = 0;   // slot 5
    virtual void addDisplayBuffer(unsigned int, hclBuffer*);   // slot 6
    virtual void addStaticBuffer(unsigned int, hclBuffer*);   // slot 7
    virtual void preInstantiate();   // slot 8
    virtual void postInstantiate();   // slot 9
    virtual void handleBufferVerificationError(unsigned int);   // slot 10
    virtual void handleBufferInstantiationError(unsigned int);   // slot 11

    void instantiateBuffers();

protected:
    hclInstantiationInput* m_input;   // 0x10
    hclInstantiationOutput* m_output;   // 0x18
};
