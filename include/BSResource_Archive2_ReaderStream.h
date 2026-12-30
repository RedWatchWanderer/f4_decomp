// BSResource::Archive2::ReaderStream
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// slotN(): keeps the place of a virtual function whose declaration cannot be written yet (see the comment above it). Never call it.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSFixedString.h"
#include "BSResource_Stream.h"

namespace BSResource {
enum ErrorCode : int;
enum SeekMode : int;
}

namespace BSResource {
namespace Archive2 {
class ReaderStream : public BSResource::Stream
{
private:
    virtual BSResource::ErrorCode DoOpen();   // slot 1
    virtual void DoClose();   // slot 2
    // void DoClone(BSTSmartPointer<BSResource::Stream,BSTSmartPointerIntrusiveRefCount> &) const
    virtual void slot5() const;   // slot 5
    virtual BSResource::ErrorCode DoRead(void*, unsigned __int64, unsigned __int64&) const;   // slot 6
    virtual BSResource::ErrorCode DoWrite(const void*, unsigned __int64, unsigned __int64&) const;   // slot 8
    virtual BSResource::ErrorCode DoSeek(__int64, BSResource::SeekMode, unsigned __int64&) const;   // slot 9
    virtual bool DoGetIsFromArchive() const;   // slot 19

    BSResource::ErrorCode CreatePlatformContext();
    void DestroyPlatformContext();

    char pad10[0x10];
    const unsigned __int64 StartOffset;   // 0x20
    BSFixedString Name;   // 0x28
    unsigned int CurrentRelativeOffset;   // 0x30
    unsigned int CompressedSize;   // 0x34
    unsigned int UncompressedSize;   // 0x38
    unsigned int Flags;   // 0x3C
};
}
}
