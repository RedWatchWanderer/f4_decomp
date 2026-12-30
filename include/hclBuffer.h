// hclBuffer
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "hclVectorBuffer.h"
#include "hkPlanarPrelude.h"

struct hclBufferUsage;
struct hkResult;

class hclBuffer : public hkReferencedObject
{
public:
    virtual unsigned int _getRuntimeBufferSize();   // slot 4
    virtual void* _prepareRuntimeBuffers(void*);   // slot 5
    virtual hkResult notifyBeginAccess(const hclBufferUsage&);   // slot 6
    virtual hkResult notifyEndAccess();   // slot 7
    virtual hkResult notifyActive();   // slot 8
    virtual hkResult notifyInactive();   // slot 9

    hclVectorBuffer m_positions;   // 0x10
    char pad28[0x10];
    hclVectorBuffer m_normals;   // 0x38
    hclVectorBuffer m_tangents;   // 0x50
    hclVectorBuffer m_biTangents;   // 0x68
    hkMatrix4f m_worldFromMesh;   // 0x80
    hkMatrix4f m_meshFromWorld;   // 0xC0
    unsigned int m_currentShadowIndex;   // 0x100
    char pad104[0xc];
};
