// hkOffsetOnlyStreamWriter
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
#pragma once
#include "f4_common.h"
#include "hkPlanarPrelude.h"

class hkBool;

class hkOffsetOnlyStreamWriter : public hkStreamWriter
{
public:
    virtual hkBool isOk() const;   // slot 4
    virtual int write(const void*, int n);   // slot 5

protected:
    int m_offset;   // 0x10
    int m_eofOffset;   // 0x14
};
