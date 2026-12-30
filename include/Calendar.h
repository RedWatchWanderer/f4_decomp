// Calendar
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: base classes.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

class TESGlobal;

class Calendar
{
public:
    static float GetHourFromDaysPassed(float afDaysPassed);
    unsigned int GetMidnightsPassed() const;
    static unsigned int UnpackDay(unsigned int auiPackedDate);

private:
    char pad00[0x8];
    TESGlobal* pGameYear;   // 0x8
    TESGlobal* pGameMonth;   // 0x10
    TESGlobal* pGameDay;   // 0x18
    TESGlobal* pGameHour;   // 0x20
    TESGlobal* pGameDaysPassed;   // 0x28
    TESGlobal* pTimeScale;   // 0x30
    unsigned int iMidnightsPassed;   // 0x38
    float fRawDaysPassed;   // 0x3C
};
