// BackgroundScreenModel
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: base classes.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

class BackgroundScreenModel
{
public:
    void Hide();

protected:
    char pad00[0x20];
    bool bShowing;   // 0x20
    char pad21[0x7];
};
