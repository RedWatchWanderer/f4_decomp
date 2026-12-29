// BSStaticTriShapeDB::CsgStream
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): a virtual function whose types are not declared here; the comment above gives its declaration.
#pragma once
#include "f4_common.h"
#include "BSResource_Stream.h"

namespace BSResource {
enum ErrorCode : int;
enum SeekMode : int;
}

namespace BSStaticTriShapeDB {
struct CsgPageEntry;
}

namespace BSStaticTriShapeDB {
class CsgStream : public BSResource::Stream
{
private:
    virtual BSResource::ErrorCode DoOpen();   // slot 1
    virtual void DoClose();   // slot 2
    // void DoClone(BSTSmartPointer<BSResource::Stream,BSTSmartPointerIntrusiveRefCount> &) const
    virtual void slot5() const;   // slot 5
    virtual BSResource::ErrorCode DoRead(void*, unsigned __int64, unsigned __int64&) const;   // slot 6
    virtual BSResource::ErrorCode DoWrite(const void*, unsigned __int64, unsigned __int64&) const;   // slot 8
    virtual BSResource::ErrorCode DoSeek(__int64, BSResource::SeekMode, unsigned __int64&) const;   // slot 9

    char pad10[0x28];
    const unsigned int EntryCount;   // 0x38
    const unsigned int TableSize;   // 0x3C
    char* pMemoryRoot;   // 0x40
    char pad48[0x48];
    BSStaticTriShapeDB::CsgPageEntry* pEntries;   // 0x90
    unsigned __int64 CurrentOffset;   // 0x98
};
}
