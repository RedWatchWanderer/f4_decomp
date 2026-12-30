// hkMeshVertexBuffer
// Generated from PC_PDB_2019 for the functions of this class.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "hkPlanarPrelude.h"

struct hkVertexFormat;

class hkMeshVertexBuffer : public hkReferencedObject
{
public:
    struct LockInput;
    struct LockedVertices;
    struct PartialLockInput;
    enum LockResult : int;

    virtual hkMeshVertexBuffer* clone() = 0;   // slot 4
    virtual bool isSharable() = 0;   // slot 5
    virtual void getVertexFormat(hkVertexFormat&) = 0;   // slot 6
    virtual int getNumVertices() = 0;   // slot 7
    virtual hkMeshVertexBuffer::LockResult lock(const hkMeshVertexBuffer::LockInput&, hkMeshVertexBuffer::LockedVertices&) = 0;   // slot 8
    virtual hkMeshVertexBuffer::LockResult partialLock(const hkMeshVertexBuffer::LockInput&, const hkMeshVertexBuffer::PartialLockInput&, hkMeshVertexBuffer::LockedVertices&) = 0;   // slot 9
    virtual void getElementVectorArray(const hkMeshVertexBuffer::LockedVertices&, int, float*) = 0;   // slot 10
    virtual void setElementVectorArray(const hkMeshVertexBuffer::LockedVertices&, int, const float*) = 0;   // slot 11
    virtual void getElementIntArray(const hkMeshVertexBuffer::LockedVertices&, int, int*) = 0;   // slot 12
    virtual void setElementIntArray(const hkMeshVertexBuffer::LockedVertices&, int, const int*) = 0;   // slot 13
    virtual void unlock(const hkMeshVertexBuffer::LockedVertices&) = 0;   // slot 14
};
