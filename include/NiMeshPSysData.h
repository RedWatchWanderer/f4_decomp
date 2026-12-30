// NiMeshPSysData
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "NiPSysData.h"

class NiObject;

class NiMeshPSysData : public NiPSysData
{
public:
    static NiObject* CreateObject();
    void SetFillPoolsOnLoad(bool bFill);

protected:
    char padB0[0x8];
    bool m_bFillPoolsOnLoad;   // 0xB8
    char padB9[0x3];
    unsigned int m_uiDefaultPoolSize;   // 0xBC
    char padC0[0x20];
};
