// hkMemoryMeshVertexBuffer
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "hkMeshVertexBuffer.h"
#include "hkPlanarPrelude.h"

struct hkVertexFormat;

class hkMemoryMeshVertexBuffer : public hkMeshVertexBuffer
{
public:
    virtual hkMeshVertexBuffer* clone();   // slot 4
    virtual bool isSharable();   // slot 5
    virtual void getVertexFormat(hkVertexFormat&);   // slot 6
    virtual int getNumVertices();   // slot 7
    virtual hkMeshVertexBuffer::LockResult lock(const hkMeshVertexBuffer::LockInput&, hkMeshVertexBuffer::LockedVertices&);   // slot 8
    virtual hkMeshVertexBuffer::LockResult partialLock(const hkMeshVertexBuffer::LockInput&, const hkMeshVertexBuffer::PartialLockInput&, hkMeshVertexBuffer::LockedVertices&);   // slot 9
    virtual void getElementVectorArray(const hkMeshVertexBuffer::LockedVertices&, int, float*);   // slot 10
    virtual void setElementVectorArray(const hkMeshVertexBuffer::LockedVertices&, int, const float*);   // slot 11
    virtual void getElementIntArray(const hkMeshVertexBuffer::LockedVertices&, int, int*);   // slot 12
    virtual void setElementIntArray(const hkMeshVertexBuffer::LockedVertices&, int, const int*);   // slot 13
    virtual void unlock(const hkMeshVertexBuffer::LockedVertices&);   // slot 14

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
