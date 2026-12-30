// BSResource::MemoryFileStream
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// slotN(): keeps the place of a virtual function whose declaration cannot be written yet (see the comment above it). Never call it.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSResource_Stream.h"

namespace BSResource {
enum ErrorCode : int;
enum SeekMode : int;
}

namespace BSResource {
class MemoryFileStream : public BSResource::Stream
{
private:
    virtual BSResource::ErrorCode DoOpen();   // slot 1
    virtual void DoClose();   // slot 2
    // void DoClone(BSTSmartPointer<BSResource::Stream,BSTSmartPointerIntrusiveRefCount> &) const
    virtual void slot5() const;   // slot 5
    virtual BSResource::ErrorCode DoRead(void*, unsigned __int64, unsigned __int64&) const;   // slot 6
    virtual BSResource::ErrorCode DoWrite(const void*, unsigned __int64, unsigned __int64&) const;   // slot 8
    virtual BSResource::ErrorCode DoSeek(__int64, BSResource::SeekMode, unsigned __int64&) const;   // slot 9

    char pad10[0x8];
    unsigned __int64 uiFilePos;   // 0x18
};
}
