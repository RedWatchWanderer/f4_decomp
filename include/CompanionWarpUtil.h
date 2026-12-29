// CompanionWarpUtil
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"

class CompanionWarpUtil
{
public:
    void ClearFailCount();
    void Initialize(
        unsigned int aFailCountThreshold, float aPathToStraightLineRatio, unsigned int aFramesToWaitAfterWarp,
        bool aClearCount);
    bool UpdateTrackerAndCheckIfReadyToRun();

private:
    float PathToStraightLineFailRatio;   // 0x0
    unsigned short FailCount;   // 0x4
    unsigned short FailThreshold;   // 0x6
    unsigned short FramesToSkip;   // 0x8
    unsigned short FramesToWaitAfterWarp;   // 0xA
};
