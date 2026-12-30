// BSResource::ICacheDriveOp
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: base classes.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

namespace BSResource {
class CacheDrive;
}

namespace BSResource {
class ICacheDriveOp
{
public:
    virtual ~ICacheDriveOp();   // slot 0
private:
    virtual void OnValid(BSResource::CacheDrive&) = 0;   // slot 1
    virtual void OnInit(BSResource::CacheDrive&) = 0;   // slot 2
    virtual void OnPacketWrite(BSResource::CacheDrive&, unsigned __int64) = 0;   // slot 3
    virtual void OnComplete(BSResource::CacheDrive&) = 0;   // slot 4
    virtual void OnError(BSResource::CacheDrive&) = 0;   // slot 5

    char pad08[0x8];
};
}
