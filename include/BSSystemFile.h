// BSSystemFile
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"

class BSSystemFile
{
public:
    enum ErrorCode : int
    {
        EC_NONE,
        EC_INVALID_FILE,
        EC_NOT_EXIST,
        EC_ALREADY_EXISTS,
        EC_INVALID_PATH,
        EC_NO_PERMISSION,
        EC_FAILED,
    };

private:
    void Invalidate();
    void InvalidateFile();

    unsigned int uiFlags;   // 0x0
    char pad04[0x4];
    void* hFile;   // 0x8
};
