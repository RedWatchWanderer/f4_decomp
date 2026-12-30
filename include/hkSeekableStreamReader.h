// hkSeekableStreamReader
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "hkStreamReader.h"

struct hkResult;

class hkSeekableStreamReader : public hkStreamReader
{
public:
    enum SeekWhence : int;

    virtual hkResult seek(int, hkSeekableStreamReader::SeekWhence) = 0;   // slot 9
    virtual int tell() const = 0;   // slot 10
};
