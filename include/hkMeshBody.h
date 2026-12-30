// hkMeshBody
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "hkPlanarPrelude.h"

class hkMatrix4f;
struct hkMeshBoneIndexMapping;
class hkMeshShape;
class hkMeshVertexBuffer;
struct hkResult;
class hkStringPtr;

class hkMeshBody : public hkReferencedObject
{
public:
    virtual const hkMeshShape* getMeshShape() const = 0;   // slot 4
    virtual void getTransform(hkMatrix4f&) const = 0;   // slot 5
    virtual void setTransform(const hkMatrix4f&) = 0;   // slot 6
    virtual hkMeshVertexBuffer* getVertexBuffer(int) = 0;   // slot 7
    virtual int getNumIndexedTransforms() = 0;   // slot 8
    virtual void setIndexedTransforms(int, const hkMatrix4f*, int) = 0;   // slot 9
    virtual void getIndexedTransforms(int, hkMatrix4f*, int) = 0;   // slot 10
    virtual void getIndexedInverseTransforms(int, hkMatrix4f*, int) = 0;   // slot 11
    virtual const short* getIndexTransformsOrder() const;   // slot 12
    virtual const hkStringPtr* getIndexTransformNames() const;   // slot 13
    virtual const hkMeshBoneIndexMapping* getIndexMappings() const;   // slot 14
    virtual int getNumIndexMappings() const;   // slot 15
    virtual hkResult setPickingData(int, void*);   // slot 16
    virtual void completeUpdate() = 0;   // slot 18
    virtual void completeUpdate(const hkMatrix4f&) = 0;   // slot 17
    virtual const char* getName() const;   // slot 19
    virtual void setName(const char* n);   // slot 20
};
