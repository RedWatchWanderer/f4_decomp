// BSClothUtils::BSInstantiationUtil
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "hclInstantiationUtil.h"

class NiAVObject;
class hclBuffer;
class hclBufferDefinition;

namespace BSClothUtils {
class BSInstantiationUtil : public hclInstantiationUtil
{
public:
    virtual hclBuffer* getUserDisplayBuffer(const hclBufferDefinition* apBufferDefinition);   // slot 4
    virtual hclBuffer* getUserStaticBuffer(const hclBufferDefinition* apBufferDefinition);   // slot 5

    void instantiate();
private:
    hclBuffer* instantiateBSTriShapeBuffer(const hclBufferDefinition* apBufferDefinition);
    void instantiateTransformSet();

    NiAVObject* pCloth3d;   // 0x20
    char pad28[0x40];
};
}
