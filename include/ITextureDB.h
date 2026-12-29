// ITextureDB
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: virtual functions.
#pragma once
#include "f4_common.h"

class ITextureDB
{
public:
    static ITextureDB& QInstance();
    static void Uninstall(ITextureDB* apHandler);
};
