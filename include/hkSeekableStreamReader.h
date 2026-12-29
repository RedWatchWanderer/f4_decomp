// hkSeekableStreamReader
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): a virtual function whose types are not declared here; the comment above gives its declaration.
#pragma once
#include "f4_common.h"
#include "hkStreamReader.h"

class hkSeekableStreamReader : public hkStreamReader
{
public:
    // hkResult seek(int, hkSeekableStreamReader::SeekWhence) = 0
    virtual void slot9() = 0;   // slot 9
    virtual int tell() const = 0;   // slot 10
};
