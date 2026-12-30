// hkStackTracer
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: virtual functions.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"

class hkMemoryAllocator;

class hkStackTracer
{
public:
    class CallTree
    {
    public:
        char pad00[0x10];
        hkMemoryAllocator* m_allocator;   // 0x10, protected in the original
    protected:
        int m_rootNode;   // 0x18
        int m_firstFreeNode;   // 0x1C
    };
};
