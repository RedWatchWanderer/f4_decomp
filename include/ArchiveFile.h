// ArchiveFile
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSFile.h"

class ArchiveFile : public BSFile
{
private:
    virtual unsigned __int64 DoWrite(const void*, unsigned __int64);   // slot 6

protected:
    char pad1B0[0x8];
    __int64 iArchiveOffset;   // 0x1B8
};
