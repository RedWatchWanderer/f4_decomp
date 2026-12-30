// MovementErrorTracker
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

class MovementErrorTracker
{
public:
    bool QBuffering() const;
    float QError() const;
    float QPredictedDisplacement() const;
private:
    void IncrementCurrentIndex();

    char pad00[0x18];
    float fTimeWindow;   // 0x18
    float fTotalTime;   // 0x1C
    float fTotalError;   // 0x20
    float fTotalErrorXY;   // 0x24
    float fTotalPredictedDisplacement;   // 0x28
    float fTotalActualDisplacement;   // 0x2C
    unsigned short ErrorBufferSize;   // 0x30
    unsigned short ErrorFrameCurrentIndex;   // 0x32
    bool Buffering;   // 0x34
    char pad35[0x3];
};
