// BSResource::MemoryFileLocation
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// slotN(): keeps the place of a virtual function whose declaration cannot be written yet (see the comment above it). Never call it.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSFixedString.h"
#include "BSReadWriteLock.h"
#include "BSResource_Location.h"

namespace BSResource {
class LocationTraverser;
enum ErrorCode : int;
}

namespace BSResource {
class MemoryFileLocation : public BSResource::Location
{
private:
    // BSResource::ErrorCode DoCreateStream(const char *, BSTSmartPointer<BSResource::Stream,BSTSmartPointerIntrusiveRefCount> &, BSResource::Location *&, bool, BSResource::LocationTraverser *)
    virtual void slot3();   // slot 3
    virtual BSResource::ErrorCode DoTraversePrefix(const char*, BSResource::LocationTraverser&);   // slot 5
    virtual const char* DoGetName() const;   // slot 9

    char pad10[0x30];
    BSReadWriteLock MapProtect;   // 0x40
    BSFixedString Name;   // 0x48
};
}
