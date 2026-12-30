// hkMultiThreadCheck
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"

class hkClass;

class hkMultiThreadCheck
{
public:
    void disableChecks();
    void reenableChecks();
    static const hkClass& staticClass();

    unsigned int m_threadId;   // 0x0
    int m_stackTraceId;   // 0x4
    unsigned short m_markCount;   // 0x8
protected:
    unsigned short m_markBitStack;   // 0xA
};
