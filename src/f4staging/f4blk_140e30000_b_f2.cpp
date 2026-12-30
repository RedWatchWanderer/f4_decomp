// src/f4staging/f4blk_140e30000_b_f2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"


// @f4 0x140e3bf70
namespace f4m_140e3bf70 {
struct HighProcessData
{
    char pad00[0x378];
    float fPackageEvalTimer;   // 0x378
    char pad37C[0x4];
    float fProcedureEvalTimer;   // 0x380
};

class AIProcess
{
public:
    void DelayPackAndProcEval(float afMinTime);

    char pad00[0x10];
    HighProcessData* pHigh;   // 0x10
};

// src: PC_PDB_2019 0x140e3bf70
void AIProcess::DelayPackAndProcEval(float afMinTime)
{
    HighProcessData* node = pHigh;
    if (node != NULL)
    {
        float first = node->fPackageEvalTimer;
        float second = node->fProcedureEvalTimer;
        if (first <= afMinTime)
            first = afMinTime;
        pHigh->fPackageEvalTimer = first;
        if (second <= afMinTime)
            second = afMinTime;
        pHigh->fProcedureEvalTimer = second;
    }
}
}   // namespace f4m_140e3bf70
