// hkMultipleVertexBuffer
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): a virtual function whose types are not declared here; the comment above gives its declaration.
#pragma once
#include "f4_common.h"
#include "hkPlanarPrelude.h"
#include "hkMeshVertexBuffer.h"

class hkClass;
struct hkVertexFormat;

class hkMultipleVertexBuffer : public hkMeshVertexBuffer
{
public:
    virtual const hkClass* getClassType() const;   // slot 2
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
