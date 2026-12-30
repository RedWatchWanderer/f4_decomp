// BSTextureStreamer::zlibStreamDetail
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): keeps the place of a virtual function whose declaration cannot be written yet (see the comment above it). Never call it.
#pragma once
#include "f4_common.h"
#include "BSTextureStreamer_StreamDetailI.h"
#include "z_stream_s.h"

namespace BSTextureStreamer {
class zlibStreamDetail : public BSTextureStreamer::StreamDetailI
{
public:
    // void SetAllocators(void *(*)(void *, unsigned int, unsigned int), void (*)(void *, void *))
    virtual void slot1();   // slot 1
    virtual void SetTotalOut(unsigned int aSize);   // slot 2
    virtual void SetAvailableIn(unsigned int aSize);   // slot 3
    virtual void SetAvailableOut(unsigned int aSize);   // slot 4
    virtual bool InputAvailable() const;   // slot 5
    virtual void SetInputBuffer(void*);   // slot 6
    virtual bool InitStream();   // slot 7
    virtual void Uninitialize();   // slot 8
    virtual bool Reset();   // slot 9
    virtual unsigned __int64 GetTotalOut() const;   // slot 10
    virtual void SetOutputBuffer(void*);   // slot 11
    virtual bool Inflate();   // slot 12

private:
    z_stream_s zlibStream;   // 0x10
};
}
