// NiStringPalette
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
#pragma once
#include "f4_common.h"
#include "NiObject.h"

class NiStream;

class NiStringPalette : public NiObject
{
public:
    virtual void LinkObject(NiStream& kStream);   // slot 28
    virtual bool RegisterStreamables(NiStream& kStream);   // slot 29

    static NiObject* CreateObject();

protected:
    char* m_pcBuffer;   // 0x10
    unsigned int m_uiAllocatedSize;   // 0x18
    unsigned int m_uiEndOfBuffer;   // 0x1C
};
