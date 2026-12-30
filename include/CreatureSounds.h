// CreatureSounds
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

class BSFixedString;

class CreatureSounds
{
public:
    static const BSFixedString& QAwakeTag();
    bool QStopLoopWhenUnconscious() const;

private:
    char pad00[0x18];
    bool StopLoopWhenUnconscious;   // 0x18
    char pad19[0x7];
};
