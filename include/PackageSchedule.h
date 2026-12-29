// PackageSchedule
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "PACK_SCHED_DATA.h"

enum PSDAYOFWEEK : int;
enum PSMONTH : int;

class PackageSchedule
{
public:
    char GetStartDate();
    char QStartHour();
    char QStartMins();
    void SetDuration(int aiDur);
    void SetStartDate(char acDate);
    void SetStartDayOfWeek(PSDAYOFWEEK aeWeekday);
    void SetStartHour(char acHour);
    void SetStartMins(char acMin);
    void SetStartMonth(PSMONTH aeMonth);

private:
    PACK_SCHED_DATA PSData;   // 0x0
};
