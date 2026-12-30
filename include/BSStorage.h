// BSStorage
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: base classes.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

namespace BSStorageDefs {
enum ErrorCode : int;
enum SeekMode : int;
}

class BSStorage
{
public:
    virtual ~BSStorage();   // slot 0
    virtual unsigned __int64 GetSize() const = 0;   // slot 1
    virtual unsigned __int64 GetPosition() const = 0;   // slot 2
    virtual BSStorageDefs::ErrorCode Seek(__int64, BSStorageDefs::SeekMode) const = 0;   // slot 3
    virtual BSStorageDefs::ErrorCode Read(unsigned __int64, unsigned char*) const = 0;   // slot 4
    virtual BSStorageDefs::ErrorCode Write(unsigned __int64, const unsigned char*) = 0;   // slot 5

protected:
    char pad08[0x10];
    bool UseStreamBuffer;   // 0x18
    char pad19[0x7];
};
