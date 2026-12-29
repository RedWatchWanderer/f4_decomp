// BSSystemFile
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"

class BSSystemFile
{
private:
    void Invalidate();
    void InvalidateFile();

    unsigned int uiFlags;   // 0x0
    char pad04[0x4];
    void* hFile;   // 0x8
};
