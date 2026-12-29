// hkMemoryMeshVertexBuffer
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): a virtual function whose types are not declared here; the comment above gives its declaration.
#pragma once
#include "f4_common.h"
#include "hkPlanarPrelude.h"
#include "hkMeshVertexBuffer.h"

struct hkVertexFormat;

class hkMemoryMeshVertexBuffer : public hkMeshVertexBuffer
{
public:
    virtual hkMeshVertexBuffer* clone();   // slot 4
    virtual bool isSharable();   // slot 5
    virtual void getVertexFormat(hkVertexFormat&);   // slot 6
    virtual int getNumVertices();   // slot 7
    // hkMeshVertexBuffer::LockResult lock(const hkMeshVertexBuffer::LockInput &, hkMeshVertexBuffer::LockedVertices &)
    virtual void slot8();   // slot 8
    // hkMeshVertexBuffer::LockResult partialLock(const hkMeshVertexBuffer::LockInput &, const hkMeshVertexBuffer::PartialLockInput &, hkMeshVertexBuffer::LockedVertices &)
    virtual void slot9();   // slot 9
    // void getElementVectorArray(const hkMeshVertexBuffer::LockedVertices &, int, float *)
    virtual void slot10();   // slot 10
    // void setElementVectorArray(const hkMeshVertexBuffer::LockedVertices &, int, const float *)
    virtual void slot11();   // slot 11
    // void getElementIntArray(const hkMeshVertexBuffer::LockedVertices &, int, int *)
    virtual void slot12();   // slot 12
    // void setElementIntArray(const hkMeshVertexBuffer::LockedVertices &, int, const int *)
    virtual void slot13();   // slot 13
    // void unlock(const hkMeshVertexBuffer::LockedVertices &)
    virtual void slot14();   // slot 14

protected:
    char pad10[0x104];
    int m_elementOffsets[32];   // 0x114
    char pad194[0x14];
    int m_vertexStride;   // 0x1A8
    hkBool m_locked;   // 0x1AC
    char pad1AD[0x3];
    int m_numVertices;   // 0x1B0
    hkBool m_isBigEndian;   // 0x1B4
    hkBool m_isSharable;   // 0x1B5
    char pad1B6[0x2];
};
