// BSResourceNiBinaryStream
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// slotN(): keeps the place of a virtual function whose declaration cannot be written yet (see the comment above it). Never call it.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "NiBinaryStream.h"

namespace BSResource {
enum ErrorCode : int;
}

class BSResourceNiBinaryStream : public NiBinaryStream
{
public:
    struct BufferType;

    // bool operator bool(void) const
    virtual void slot1() const;   // slot 1
    virtual void Seek(__int64);   // slot 2
private:
    virtual unsigned __int64 DoRead(void*, unsigned __int64);   // slot 5
    virtual unsigned __int64 DoWrite(const void*, unsigned __int64);   // slot 6

public:
    BSResource::ErrorCode QLastError() const;

private:
    char pad10[0x8];
    BSResourceNiBinaryStream::BufferType* pBuffer;   // 0x18
    unsigned __int64 uiStreamPos;   // 0x20
    BSResource::ErrorCode eLastError;   // 0x28
    char pad2C[0x4];
};
