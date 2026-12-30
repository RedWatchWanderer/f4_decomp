// BShkbHkxDB::StreamAdaptor
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "hkSeekableStreamReader.h"
#include "hkStreamReader.h"

class hkBool;
struct hkResult;

namespace BShkbHkxDB {
class StreamAdaptor : public hkStreamReader
{
public:
    virtual hkResult seek(int, hkSeekableStreamReader::SeekWhence);   // slot 9
    virtual int tell() const;   // slot 10
    virtual hkBool seekTellSupported() const;   // slot 11
    virtual int sysGetFileSize();   // slot 12
    virtual hkBool isOk() const;   // slot 4
    virtual int read(void*, int);   // slot 5

private:
    char pad10[0x8];
    unsigned __int64 uiStreamPos;   // 0x18
};
}
