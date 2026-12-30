// BSResource::Stream
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): keeps the place of a virtual function whose declaration cannot be written yet (see the comment above it). Never call it.
#pragma once
#include "f4_common.h"
#include "BSResource_StreamBase.h"

class BSEventFlag;
class BSFixedString;

namespace BSResource {
enum ErrorCode : int;
enum SeekMode : int;
}

namespace BSResource {
class Stream : public BSResource::StreamBase
{
private:
    // void DoClone(BSTSmartPointer<BSResource::Stream,BSTSmartPointerIntrusiveRefCount> &) const = 0
    virtual void slot5() const = 0;   // slot 5
    virtual BSResource::ErrorCode DoRead(void*, unsigned __int64, unsigned __int64&) const = 0;   // slot 6
    virtual BSResource::ErrorCode DoReadAt(void*, unsigned __int64, unsigned __int64, unsigned __int64&) const;   // slot 7
    virtual BSResource::ErrorCode DoWrite(const void*, unsigned __int64, unsigned __int64&) const = 0;   // slot 8
    virtual BSResource::ErrorCode DoSeek(__int64, BSResource::SeekMode, unsigned __int64&) const = 0;   // slot 9
    virtual BSResource::ErrorCode DoSetEndOfStream();   // slot 10
    virtual BSResource::ErrorCode DoPrefetchAt(unsigned __int64, unsigned __int64, unsigned int) const;   // slot 11
    virtual BSResource::ErrorCode DoStartTaggedPrioritizedRead(void*, unsigned __int64, unsigned __int64, unsigned int, volatile unsigned int*, unsigned int&, BSEventFlag*) const;   // slot 12
    virtual BSResource::ErrorCode DoWaitTags(volatile unsigned int*, unsigned int, BSEventFlag*) const;   // slot 13
    virtual BSResource::ErrorCode DoPrefetchAll(unsigned int) const;   // slot 14
    virtual bool DoGetName(BSFixedString&) const;   // slot 15
    // BSResource::ErrorCode DoCreateAsync(BSTSmartPointer<BSResource::AsyncStream,BSTSmartPointerIntrusiveRefCount> &) const
    virtual void slot16() const;   // slot 16
    virtual bool DoQTaggedPrioritizedReadSupported() const;   // slot 17
    // BSResource::ErrorCode DoCreateOp(BSTSmartPointer<BSResource::ICacheDriveOp,BSTSmartPointerIntrusiveRefCount> &, const char *) const
    virtual void slot18() const;   // slot 18
    virtual bool DoGetIsFromArchive() const;   // slot 19
};
}
