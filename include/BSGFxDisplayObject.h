// BSGFxDisplayObject
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: base classes.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

class BSGFxDisplayObject
{
public:
    virtual ~BSGFxDisplayObject();   // slot 0

    bool GotoAndPlay(const char* frame);
    bool GotoAndStopI(unsigned int frame);

private:
    char pad08[0x38];
    BSGFxDisplayObject* const pParentDisplayObject;   // 0x40
    char pad48[0x8];
};
