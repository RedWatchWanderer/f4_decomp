// hkMemorySnapshot
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "hkStackTracer.h"

class hkMemoryAllocator;

class hkMemorySnapshot
{
public:
    void setAllocator(hkMemoryAllocator* a);

protected:
    hkMemoryAllocator* m_mem;   // 0x0
    char pad08[0x20];
    int m_routerWiring[5];   // 0x28
    char pad3C[0x4];
    hkStackTracer::CallTree m_callTree;   // 0x40
};
