// NiTriBasedGeomData
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "NiGeometryData.h"

class NiStream;

class NiTriBasedGeomData : public NiGeometryData
{
public:
    virtual void SetActiveTriangleCount(unsigned short);   // slot 45
    virtual unsigned short GetActiveTriangleCount() const;   // slot 46
    virtual void GetTriangleIndices(unsigned short, unsigned short&, unsigned short&, unsigned short&) const;   // slot 47
    virtual void GetStripData(unsigned short&, const unsigned short*&, const unsigned short*&, unsigned int&) const;   // slot 48
    virtual void LinkObject(NiStream& kStream);   // slot 28
    virtual bool RegisterStreamables(NiStream& kStream);   // slot 29

protected:
    unsigned short m_usTriangles;   // 0x70
    char pad72[0xe];
};
