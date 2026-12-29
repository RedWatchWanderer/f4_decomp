// QueuedHead
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "BSFaceGenPendingHeadData.h"

class QueuedHead : public BSFaceGenPendingHeadData
{
private:
    virtual void DoOnTaskFinished();   // slot 12

    bool bGeneticsApplied;   // 0x88
    bool bCustomMorphsApplied;   // 0x89
    char pad8A[0x6];
};
