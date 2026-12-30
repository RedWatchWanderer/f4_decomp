// hkTaskScheduler
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: data members.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"

class hkTaskScheduler
{
public:
    struct TaskDepth
    {
        static bool lessBreadthFirst(const hkTaskScheduler::TaskDepth& a, const hkTaskScheduler::TaskDepth& b);
        static bool lessDepthFirst(const hkTaskScheduler::TaskDepth& a, const hkTaskScheduler::TaskDepth& b);

        char pad00[0x4];
        int m_depth;   // 0x4
    };
};
