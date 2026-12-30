// NiSearchPath
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

class NiSearchPath
{
public:
    virtual ~NiSearchPath();   // slot 0
    virtual void Reset();   // slot 1
    virtual bool GetNextSearchPath(char*, unsigned int);   // slot 2

protected:
    unsigned int m_uiNextPath;   // 0x8
    char m_acFilePath[260];   // 0xC
    char m_acReferencePath[260];   // 0x110
    char pad214[0x4];
};
