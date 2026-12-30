// hkMultipleVertexBuffer
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "hkMeshVertexBuffer.h"
#include "hkPlanarPrelude.h"

class hkClass;
struct hkVertexFormat;

class hkMultipleVertexBuffer : public hkMeshVertexBuffer
{
public:
    struct LockedElement
    {
        unsigned char m_vertexBufferIndex;   // 0x0
        unsigned char m_elementIndex;   // 0x1
        unsigned char m_lockedBufferIndex;   // 0x2
        unsigned char m_vertexFormatIndex;   // 0x3
        unsigned char m_lockFlags;   // 0x4
        unsigned char m_outputBufferIndex;   // 0x5
        signed char m_emulatedIndex;   // 0x6
    };

    virtual const hkClass* getClassType() const;   // slot 2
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
    static bool _less(const hkMultipleVertexBuffer::LockedElement& a, const hkMultipleVertexBuffer::LockedElement& b);

    char pad10[0x140];
    int m_numVertices;   // 0x150
    hkBool m_isLocked;   // 0x154
    char pad155[0x3];
    unsigned int m_updateCount;   // 0x158
    hkBool m_writeLock;   // 0x15C
    hkBool m_isSharable;   // 0x15D
    hkBool m_constructionComplete;   // 0x15E
    char pad15F[0x1];
};
