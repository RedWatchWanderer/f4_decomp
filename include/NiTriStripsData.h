// NiTriStripsData
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "NiTriBasedGeomData.h"

class NiStream;

class NiTriStripsData : public NiTriBasedGeomData
{
public:
    virtual void LinkObject(NiStream& kStream);   // slot 28
    virtual bool RegisterStreamables(NiStream& kStream);   // slot 29
    virtual NiTriStripsData* IsTriStripsData();   // slot 42
    virtual void CalculateNormals();   // slot 44

protected:
    unsigned short m_usStrips;   // 0x80
    char pad82[0x6];
    unsigned short* m_pusStripLengths;   // 0x88
    unsigned short* m_pusStripLists;   // 0x90
    char pad98[0x8];
};
