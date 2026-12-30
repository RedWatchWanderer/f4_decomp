// NiGeometryData
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSReadWriteLock.h"
#include "NiBound.h"
#include "NiObject.h"

class NiTriShapeData;
class NiTriStripsData;

class NiGeometryData : public NiObject
{
public:
    virtual void SetActiveVertexCount(unsigned short);   // slot 40
    virtual unsigned short GetActiveVertexCount() const;   // slot 41
    virtual NiTriStripsData* IsTriStripsData();   // slot 42
    virtual NiTriShapeData* IsTriShapeData();   // slot 43
    virtual void CalculateNormals() = 0;   // slot 44

protected:
    unsigned short m_usVertices;   // 0x10
    unsigned short m_usID;   // 0x12
    unsigned short m_usDirtyFlags;   // 0x14
    unsigned short m_usDataFlags;   // 0x16
    char pad18[0x8];
    NiBound m_kBound;   // 0x20
    char pad30[0x20];
    BSReadWriteLock VBLock;   // 0x50
    unsigned int m_uiMaterialCRC;   // 0x58
    char pad5C[0xc];
    unsigned char m_ucKeepFlags;   // 0x68
    unsigned char m_ucCompressFlags;   // 0x69
    bool m_bSaveVertexData;   // 0x6A
    bool m_bIgnoreKeepFlags;   // 0x6B
    char pad6C[0x4];
};
