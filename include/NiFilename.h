// NiFilename
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: data members.
#pragma once
#include "f4_common.h"

class NiFilename
{
public:
    bool GetFullPath(char* pcFullPath, unsigned int uiStrLen) const;
private:
    bool Makepath(char* apcStr, unsigned __int64 auiStrLen) const;
};
