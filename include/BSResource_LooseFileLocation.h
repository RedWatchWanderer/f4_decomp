// BSResource::LooseFileLocation
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// slotN(): keeps the place of a virtual function whose declaration cannot be written yet (see the comment above it). Never call it.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSFixedString.h"
#include "BSResource_Location.h"

namespace BSResource {
class LocationTraverser;
enum ErrorCode : int;
}

namespace BSResource {
class LooseFileLocation : public BSResource::Location
{
private:
    // BSResource::ErrorCode DoCreateStream(const char *, BSTSmartPointer<BSResource::Stream,BSTSmartPointerIntrusiveRefCount> &, BSResource::Location *&, bool, BSResource::LocationTraverser *)
    virtual void slot3();   // slot 3
    virtual BSResource::ErrorCode DoTraversePrefix(const char*, BSResource::LocationTraverser&);   // slot 5
    virtual unsigned int DoGetMinimumAsyncPacketSize() const;   // slot 11

protected:
    static bool DirectoryExists(const char* apCanonicalFullPath);

private:
    BSFixedString Prefix;   // 0x10
    unsigned int uiMinimumAsyncPacketSize;   // 0x18
    bool bAsyncSupported;   // 0x1C
    char pad1D[0x3];
};
}
