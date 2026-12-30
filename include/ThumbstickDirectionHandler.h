// ThumbstickDirectionHandler
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

enum DIRECTION_VAL : int;

struct ThumbstickDirectionHandler
{
    void SetRepeatRates(float afShortRepeatRate, float afLongRepeatRate);

protected:
    float fRepeatTimer;   // 0x0
    float fLongRepeatRate;   // 0x4
    float fShortRepeatRate;   // 0x8
    DIRECTION_VAL eLastPressedDir;   // 0xC
    unsigned int uiNumRepeats;   // 0x10
    float fHeldTime;   // 0x14
    bool bRepeat;   // 0x18
    bool bDebounce;   // 0x19
    char pad1A[0x2];
};
