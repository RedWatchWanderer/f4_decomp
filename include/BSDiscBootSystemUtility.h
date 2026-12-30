// BSDiscBootSystemUtility
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

class BSDiscBootSystemUtility
{
public:
    virtual ~BSDiscBootSystemUtility();   // slot 0
    virtual void Initialize(const char*, unsigned int, bool);   // slot 1
    virtual void Destroy();   // slot 2

protected:
    char cTitleID[64];   // 0x8
    char cLeadTitleID[64];   // 0x48
    bool bMultilingual;   // 0x88
    char pad89[0x3];
    int iParentalLevel;   // 0x8C
    bool bAllowDiscEjectChange;   // 0x90
    char pad91[0xf];
    bool bDiscBooted;   // 0xA0
    char padA1[0x7];
};
