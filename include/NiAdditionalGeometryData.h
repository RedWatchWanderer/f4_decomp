// NiAdditionalGeometryData
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "NiObject.h"

class NiStream;

class NiAdditionalGeometryData : public NiObject
{
public:
    virtual void LinkObject(NiStream& kStream);   // slot 28
    virtual bool RegisterStreamables(NiStream& kStream);   // slot 29

    void IncRevisionID();

protected:
    unsigned int m_uiRevID;   // 0x10
    unsigned short m_usVertexCount;   // 0x14
    unsigned char m_uiDataStreamCount;   // 0x16
    bool bIsBSPackedAGD;   // 0x17
    char pad18[0x20];
};
