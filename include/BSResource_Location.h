// BSResource::Location
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): keeps the place of a virtual function whose declaration cannot be written yet (see the comment above it). Never call it.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

namespace BSResource {
struct Info;
class LocationTraverser;
enum ErrorCode : int;
}

namespace BSResource {
class Location
{
public:
    virtual ~Location();   // slot 0
private:
    virtual BSResource::ErrorCode DoMount();   // slot 1
    virtual void DoUnmount();   // slot 2
    // BSResource::ErrorCode DoCreateStream(const char *, BSTSmartPointer<BSResource::Stream,BSTSmartPointerIntrusiveRefCount> &, BSResource::Location *&, bool, BSResource::LocationTraverser *) = 0
    virtual void slot3() = 0;   // slot 3
    // BSResource::ErrorCode DoCreateAsyncStream(const char *, BSTSmartPointer<BSResource::AsyncStream,BSTSmartPointerIntrusiveRefCount> &, BSResource::Location *&, bool, BSResource::LocationTraverser *)
    virtual void slot4();   // slot 4
    virtual BSResource::ErrorCode DoTraversePrefix(const char*, BSResource::LocationTraverser&) = 0;   // slot 5
    virtual BSResource::ErrorCode DoGetInfo(const char*, BSResource::Info&, BSResource::LocationTraverser*);   // slot 7
    virtual BSResource::ErrorCode DoGetInfo(const char*, BSResource::Info&, BSResource::Location*&);   // slot 6
    virtual BSResource::ErrorCode DoDelete(const char*);   // slot 8
    virtual const char* DoGetName() const;   // slot 9
    virtual unsigned int DoQBufferHint() const;   // slot 10
    virtual unsigned int DoGetMinimumAsyncPacketSize() const;   // slot 11

    bool bMounted;   // 0x8
    char pad09[0x7];
};
}
