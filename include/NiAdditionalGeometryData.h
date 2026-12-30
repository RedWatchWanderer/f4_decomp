// NiAdditionalGeometryData
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "NiObject.h"

class NiStream;

class NiAdditionalGeometryData : public NiObject
{
public:
    class NiAGDDataStream;

    virtual void LinkObject(NiStream& kStream);   // slot 28
    virtual bool RegisterStreamables(NiStream& kStream);   // slot 29

    void IncRevisionID();

protected:
    unsigned int m_uiRevID;   // 0x10
    unsigned short m_usVertexCount;   // 0x14
    unsigned char m_uiDataStreamCount;   // 0x16
    bool bIsBSPackedAGD;   // 0x17
    NiAdditionalGeometryData::NiAGDDataStream* m_pkDataStreamEntries;   // 0x18
    char pad20[0x18];
};
