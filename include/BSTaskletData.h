// BSTaskletData
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

class BSTaskletData
{
public:
    virtual ~BSTaskletData();   // slot 0
protected:
    virtual bool OnStartup();   // slot 1
    virtual void Process();   // slot 2
    virtual void OnComplete();   // slot 3

    bool bYielding;   // 0x8
    char pad09[0x7];
};
