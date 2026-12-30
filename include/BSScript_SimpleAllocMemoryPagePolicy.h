// BSScript::SimpleAllocMemoryPagePolicy
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): keeps the place of a virtual function whose declaration cannot be written yet (see the comment above it). Never call it.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSScript_IMemoryPagePolicy.h"
#include "BSSpinLock.h"

namespace BSScript {
class SimpleAllocMemoryPagePolicy : public BSScript::IMemoryPagePolicy
{
public:
    virtual unsigned int MaximumPageSize() const;   // slot 1
    virtual unsigned int MaximumStackDepth() const;   // slot 2
    // BSScript::IMemoryPagePolicy::AllocationStatus AllocatePage(unsigned int, BSScript::IMemoryPagePolicy::NewPageStrategy, BSTSmartPointer<BSScript::MemoryPage,BSTSmartPointerAutoPtr> &)
    virtual void slot3();   // slot 3
    // BSScript::IMemoryPagePolicy::AllocationStatus GetLargestAvailablePage(BSTSmartPointer<BSScript::MemoryPage,BSTSmartPointerAutoPtr> &)
    virtual void slot4();   // slot 4
    // void DisposePage(BSTSmartPointer<BSScript::MemoryPage,BSTSmartPointerAutoPtr> &)
    virtual void slot5();   // slot 5

    unsigned int GetCurrentMemorySize() const;
    void IgnoreUpperMemoryLimit(bool abIgnoreLimit);

private:
    const unsigned int uiMinPageSizeC;   // 0x8
    const unsigned int uiMaxPageSizeC;   // 0xC
    const unsigned int uiMaxAllocatedMemoryC;   // 0x10
    const unsigned int MaxStackDepthC;   // 0x14
    bool bIgnoreMemoryLimit;   // 0x18
    bool bOutOfMemory;   // 0x19
    char pad1A[0x2];
    BSSpinLock kDataLock;   // 0x1C
    unsigned int uiCurrentMemorySize;   // 0x24
    unsigned int uiMaxAdditionalAllocations;   // 0x28
    char pad2C[0x4];
};
}
