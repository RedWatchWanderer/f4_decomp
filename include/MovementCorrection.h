// MovementCorrection
// Generated from PC_PDB_2019 for the functions of this class.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "NiPoint3.h"

class MovementCorrection
{
public:
    enum CORRECTION_TYPE : int
    {
        CORRECTION_TYPE_NONE,
        CORRECTION_TYPE_TARGET_POS_VEL_AND_IDLE,
        CORRECTION_TYPE_FIXED_DELTA,
        CORRECTION_TYPE_UPDATE_TO_FACE_TARGET,
    };

    void ClearCorrection();

private:
    MovementCorrection::CORRECTION_TYPE eCorrectionType;   // 0x0
    NiPoint3 Parameters[10];   // 0x4
    float fCorrectionStartTime;   // 0x7C
    float fCorrectionEndTime;   // 0x80
    float fCorrectionStartRotateTime;   // 0x84
    float fCorrectionEndRotateTime;   // 0x88
    float fTotalTime;   // 0x8C
};
