// hkMeshVertexBuffer
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): a virtual function whose types are not declared here; the comment above gives its declaration.
#pragma once
#include "f4_common.h"
#include "havok_base.h"

struct hkVertexFormat;

class hkMeshVertexBuffer : public hkReferencedObject
{
public:
    virtual hkMeshVertexBuffer* clone() = 0;   // slot 4
    virtual bool isSharable() = 0;   // slot 5
    virtual void getVertexFormat(hkVertexFormat&) = 0;   // slot 6
    virtual int getNumVertices() = 0;   // slot 7
    // hkMeshVertexBuffer::LockResult lock(const hkMeshVertexBuffer::LockInput &, hkMeshVertexBuffer::LockedVertices &) = 0
    virtual void slot8() = 0;   // slot 8
    // hkMeshVertexBuffer::LockResult partialLock(const hkMeshVertexBuffer::LockInput &, const hkMeshVertexBuffer::PartialLockInput &, hkMeshVertexBuffer::LockedVertices &) = 0
    virtual void slot9() = 0;   // slot 9
    // void getElementVectorArray(const hkMeshVertexBuffer::LockedVertices &, int, float *) = 0
    virtual void slot10() = 0;   // slot 10
    // void setElementVectorArray(const hkMeshVertexBuffer::LockedVertices &, int, const float *) = 0
    virtual void slot11() = 0;   // slot 11
    // void getElementIntArray(const hkMeshVertexBuffer::LockedVertices &, int, int *) = 0
    virtual void slot12() = 0;   // slot 12
    // void setElementIntArray(const hkMeshVertexBuffer::LockedVertices &, int, const int *) = 0
    virtual void slot13() = 0;   // slot 13
    // void unlock(const hkMeshVertexBuffer::LockedVertices &) = 0
    virtual void slot14() = 0;   // slot 14
};
