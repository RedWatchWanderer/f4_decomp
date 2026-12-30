// FileFinder
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: data members.
#pragma once
#include "f4_common.h"
#include "NiFile.h"

class FileFinder
{
public:
    static NiFile* GetFile(const char* apName, NiFile::OpenMode aeMode, unsigned int aiSize);
    static NiFile* GetFile(const char* apName, NiFile::OpenMode aeMode, unsigned int aiSize, unsigned int aiArchiveType);
};
