// BSTextureStreamer::StreamDetailI
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): keeps the place of a virtual function whose declaration cannot be written yet (see the comment above it). Never call it.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

namespace BSTextureStreamer {
class StreamDetailI
{
public:
    virtual ~StreamDetailI();   // slot 0
    // void SetAllocators(void *(*)(void *, unsigned int, unsigned int), void (*)(void *, void *)) = 0
    virtual void slot1() = 0;   // slot 1
    virtual void SetTotalOut(unsigned int) = 0;   // slot 2
    virtual void SetAvailableIn(unsigned int) = 0;   // slot 3
    virtual void SetAvailableOut(unsigned int) = 0;   // slot 4
    virtual bool InputAvailable() const = 0;   // slot 5
    virtual void SetInputBuffer(void*) = 0;   // slot 6
    virtual bool InitStream() = 0;   // slot 7
    virtual void Uninitialize() = 0;   // slot 8
    virtual bool Reset() = 0;   // slot 9
    virtual unsigned __int64 GetTotalOut() const = 0;   // slot 10
    virtual void SetOutputBuffer(void*) = 0;   // slot 11
    virtual bool Inflate() = 0;   // slot 12

private:
    bool isSoftware;   // 0x8
    char pad09[0x7];
};
}
