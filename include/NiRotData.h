// NiRotData
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "NiObject.h"

class NiRotKey;
class NiStream;

class NiRotData : public NiObject
{
public:
    virtual void LinkObject(NiStream& kStream);   // slot 28
    virtual bool RegisterStreamables(NiStream& kStream);   // slot 29

    static NiObject* CreateObject();

protected:
    unsigned int m_uiNumKeys;   // 0x10
    char pad14[0x4];
    NiRotKey* m_pkKeys;   // 0x18
    char pad20[0x4];
    unsigned char m_ucKeySize;   // 0x24
    char pad25[0x3];
};
