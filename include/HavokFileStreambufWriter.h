// HavokFileStreambufWriter
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "hkPlanarPrelude.h"

class BSFile;
class hkBool;

class HavokFileStreambufWriter : public hkStreamWriter
{
public:
    virtual hkBool isOk() const;   // slot 4
    virtual int write(const void*, int);   // slot 5
    virtual int tell() const;   // slot 9

protected:
    BSFile* pFile;   // 0x10
    bool bOwned;   // 0x18
    char pad19[0x7];
};
