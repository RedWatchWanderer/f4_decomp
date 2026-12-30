// hkMemoryMeshBody
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "hkMeshBody.h"
#include "hkPlanarPrelude.h"

class hkClass;
class hkMeshShape;
class hkMeshVertexBuffer;

class hkMemoryMeshBody : public hkMeshBody
{
public:
    virtual const hkMeshShape* getMeshShape() const;   // slot 4
    virtual void getTransform(hkMatrix4f&) const;   // slot 5
    virtual void setTransform(const hkMatrix4f&);   // slot 6
    virtual hkMeshVertexBuffer* getVertexBuffer(int);   // slot 7
    virtual int getNumIndexedTransforms();   // slot 8
    virtual void setIndexedTransforms(int, const hkMatrix4f*, int);   // slot 9
    virtual void getIndexedTransforms(int, hkMatrix4f*, int);   // slot 10
    virtual void getIndexedInverseTransforms(int, hkMatrix4f*, int);   // slot 11
    virtual void completeUpdate(const hkMatrix4f& transform);   // slot 17
    virtual void completeUpdate();   // slot 18

    static const hkClass& staticClass();

protected:
    hkMatrix4f m_transform;   // 0x10
    char pad50[0x20];
    hkStringPtr m_name;   // 0x70
    char pad78[0x8];
};
