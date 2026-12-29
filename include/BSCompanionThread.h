// BSCompanionThread
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: virtual functions.
#pragma once
#include "f4_common.h"
#include "BSThread.h"

class BSCompanionThread : public BSThread
{
public:
    void Close();

private:
    char pad50[0x8];
    void* pThreadFuncArg;   // 0x58
};
