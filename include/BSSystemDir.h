// BSSystemDir
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: data members.
#pragma once
#include "f4_common.h"

class BSSystemDir
{
public:
    static bool MakeEntireDirPath(const char* apPath);
    static bool MakePartialDirPath(const char* apPath, unsigned __int64 aStartLoc);
    static char QSeparator();
};
