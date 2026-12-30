// hkDataRefCounted
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"

class hkDataRefCounted
{
public:
    virtual ~hkDataRefCounted();   // slot 0

    unsigned int m_memSizeAndExternalCount;   // 0x8
    int m_count;   // 0xC
};
