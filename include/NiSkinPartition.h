// NiSkinPartition
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "NiObject.h"

class NiStream;

class NiSkinPartition : public NiObject
{
public:
    class Partition
    {
    public:
        bool QGlobalVB() const;

        void* pRendererData;   // 0x0
        unsigned __int64 uiVertexDesc;   // 0x8
        char pad10[0x8];
        unsigned short* m_pusBones;   // 0x18
        float* m_pfWeights;   // 0x20
        unsigned short* m_pusVertexMap;   // 0x28
        unsigned char* m_pucBonePalette;   // 0x30
        unsigned short* m_pusTriList;   // 0x38
        unsigned short* m_pusStripLengths;   // 0x40
        unsigned short m_usVertices;   // 0x48
        unsigned short m_usTriangles;   // 0x4A
        unsigned short m_usBones;   // 0x4C
        unsigned short m_usStrips;   // 0x4E
        unsigned short m_usBonesPerVertex;   // 0x50
        unsigned char m_ucLODLevel;   // 0x52
        bool m_bGlobalVB;   // 0x53
        char pad54[0x4];
    };

    virtual void LinkObject(NiStream& kStream);   // slot 28
    virtual bool RegisterStreamables(NiStream& kStream);   // slot 29

protected:
    unsigned int m_uiPartitions;   // 0x10
    char pad14[0x4];
    NiSkinPartition::Partition* m_pkPartitions;   // 0x18
public:
    void* pPositions;   // 0x20
    unsigned int uiVertexCount;   // 0x28
    char pad2C[0x4];
};
