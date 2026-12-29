// BShkbHkxDB::StreamAdaptor
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): a virtual function whose types are not declared here; the comment above gives its declaration.
#pragma once
#include "f4_common.h"
#include "hkStreamReader.h"

class hkBool;

namespace BShkbHkxDB {
class StreamAdaptor : public hkStreamReader
{
public:
    // hkResult seek(int, hkSeekableStreamReader::SeekWhence)
    virtual void slot9();   // slot 9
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
