// hkMemoryStreamReader
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "hkPlanarPrelude.h"
#include "hkSeekableStreamReader.h"

struct hkResult;

class hkMemoryStreamReader : public hkSeekableStreamReader
{
public:
    enum MemoryType : int;

    virtual hkBool isOk() const;   // slot 4
    virtual int read(void*, int);   // slot 5
    virtual int peek(void* buf, int nbytes);   // slot 7
    virtual hkResult seek(int, hkSeekableStreamReader::SeekWhence);   // slot 9
    virtual int tell() const;   // slot 10

protected:
    char* m_buf;   // 0x10
    int m_bufCurrent;   // 0x18
    int m_bufSize;   // 0x1C
    hkMemoryStreamReader::MemoryType m_memType;   // 0x20
    hkBool m_hitEof;   // 0x24
    char pad25[0x3];
};
