// BSTObjectArenaScrapAlloc
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "BSTObjectArenaScrapAllocBase.h"

struct BSTObjectArenaScrapAlloc : private BSTObjectArenaScrapAllocBase
{
    void* Allocate(unsigned int auiSize) const;
};
