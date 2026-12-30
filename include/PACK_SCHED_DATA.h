// PACK_SCHED_DATA
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

struct PACK_SCHED_DATA
{
    char eMonth;   // 0x0
    char eDayOfWeek;   // 0x1
    char cDate;   // 0x2
    char cHour;   // 0x3
    char cMin;   // 0x4
    char pad05[0x3];
    int iDuration;   // 0x8
};
