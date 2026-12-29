// NiBinaryExtraData
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "NiExtraData.h"

class NiStream;

class NiBinaryExtraData : public NiExtraData
{
public:
    virtual void LinkObject(NiStream& kStream);   // slot 28
    virtual bool RegisterStreamables(NiStream& kStream);   // slot 29

    void SetValue(unsigned int uiSize, char* pcBinaryData);

protected:
    char* m_pcBinaryData;   // 0x18
    unsigned int m_uiSize;   // 0x20
    char pad24[0x4];
};
