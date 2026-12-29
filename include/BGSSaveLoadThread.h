// BGSSaveLoadThread
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: virtual functions.
#pragma once
#include "f4_common.h"
#include "BSThread.h"

class BGSSaveLoadThread : public BSThread
{
public:
    bool QBusy() const;

private:
    bool IsRunnning;   // 0x50
    bool IsBusy;   // 0x51
    char pad52[0x72e];
};
