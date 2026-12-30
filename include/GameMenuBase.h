// GameMenuBase
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// slotN(): keeps the place of a virtual function whose declaration cannot be written yet (see the comment above it). Never call it.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSReadWriteLock.h"
#include "IMenu.h"

class GameMenuBase : public IMenu
{
private:
    // void AppendShaderFXInfos(BSTArray<UIShaderFXInfo,BSTAlignedHeapArrayAllocator<16>::Allocator> &, BSTArray<UIShaderFXInfo,BSTAlignedHeapArrayAllocator<16>::Allocator> &) const
    virtual void slot19() const;   // slot 19

    char pad70[0x58];
    BSReadWriteLock CachedQuadsLock;   // 0xC8
    char padD0[0x10];
};
