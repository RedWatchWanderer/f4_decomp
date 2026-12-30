// BSTextureStreamer::LocalHeap
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: data members; FreeBlock: base classes.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"

namespace BSTextureStreamer {
class LocalHeap
{
public:
    struct FreeBlock
    {
        char pad00[0x10];
        BSTextureStreamer::LocalHeap::FreeBlock* pLeft;   // 0x10
        BSTextureStreamer::LocalHeap::FreeBlock* pRight;   // 0x18
        BSTextureStreamer::LocalHeap::FreeBlock** ppRoot;   // 0x20
        BSTextureStreamer::LocalHeap::FreeBlock* pLeftSibling;   // 0x28
        BSTextureStreamer::LocalHeap::FreeBlock* pRightSibling;   // 0x30
        unsigned __int64 uiParentAndBlack;   // 0x38
    };

    struct FreeBlockAccess
    {
        static void SetBlack(LocalHeap::FreeBlock* apBlock, bool abBlack);
    };
};
}
