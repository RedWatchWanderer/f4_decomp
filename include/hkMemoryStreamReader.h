// hkMemoryStreamReader
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): a virtual function whose types are not declared here; the comment above gives its declaration.
#pragma once
#include "f4_common.h"
#include "hkPlanarPrelude.h"
#include "hkSeekableStreamReader.h"

class hkMemoryStreamReader : public hkSeekableStreamReader
{
public:
    virtual hkBool isOk() const;   // slot 4
    virtual int read(void*, int);   // slot 5
    virtual int peek(void* buf, int nbytes);   // slot 7
    // hkResult seek(int, hkSeekableStreamReader::SeekWhence)
    virtual void slot9();   // slot 9
    virtual int tell() const;   // slot 10

protected:
    char* m_buf;   // 0x10
    int m_bufCurrent;   // 0x18
    int m_bufSize;   // 0x1C
    char pad20[0x4];
    hkBool m_hitEof;   // 0x24
    char pad25[0x3];
};
