// BSScript::IMemoryPagePolicy
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): keeps the place of a virtual function whose declaration cannot be written yet (see the comment above it). Never call it.
#pragma once
#include "f4_common.h"

namespace BSScript {
struct IMemoryPagePolicy
{
    virtual ~IMemoryPagePolicy();   // slot 0
    virtual unsigned int MaximumPageSize() const = 0;   // slot 1
    virtual unsigned int MaximumStackDepth() const = 0;   // slot 2
    // BSScript::IMemoryPagePolicy::AllocationStatus AllocatePage(unsigned int, BSScript::IMemoryPagePolicy::NewPageStrategy, BSTSmartPointer<BSScript::MemoryPage,BSTSmartPointerAutoPtr> &) = 0
    virtual void slot3() = 0;   // slot 3
    // BSScript::IMemoryPagePolicy::AllocationStatus GetLargestAvailablePage(BSTSmartPointer<BSScript::MemoryPage,BSTSmartPointerAutoPtr> &) = 0
    virtual void slot4() = 0;   // slot 4
    // void DisposePage(BSTSmartPointer<BSScript::MemoryPage,BSTSmartPointerAutoPtr> &) = 0
    virtual void slot5() = 0;   // slot 5
};
}
