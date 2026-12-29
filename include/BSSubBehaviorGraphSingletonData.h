// BSSubBehaviorGraphSingletonData
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "BSFixedString.h"
#include "IOTask.h"

class BSSubBehaviorGraphSingletonData : public IOTask
{
private:
    virtual void Finish();   // slot 3

public:
    void CancelSingletonDataTask();

    char pad40[0x150];
    const BSFixedString GraphNameC;   // 0x190
    char pad198[0x8];
    unsigned short usUseCount;   // 0x1A0
    unsigned char ucID;   // 0x1A2
private:
    bool bFinishedLoading;   // 0x1A3
    bool bFoundSubgraphFilenames;   // 0x1A4
    char pad1A5[0x3];
};
