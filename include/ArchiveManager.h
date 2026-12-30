// ArchiveManager
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"

class Archive;
enum ARCHIVE_TYPE : int;

class ArchiveManager
{
public:
    static bool FindFile(const char* apFileName, ARCHIVE_TYPE aeArchiveType);
    static Archive* GetArchiveForFile(const char* apFileName, ARCHIVE_TYPE aeArchiveType);
};
