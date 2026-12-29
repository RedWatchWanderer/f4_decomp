// BSBatchRenderer
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"

class BSBatchRenderer
{
public:
    virtual ~BSBatchRenderer();   // slot 0

    static void InitSDM();
    void StopGroupingAlphas();

protected:
    char pad08[0x2d8];
    unsigned int kActivePassIndexListA[13][2];   // 0x2E0
    unsigned int uiCurrentFirstPass;   // 0x348
    unsigned int uiCurrentLastPass;   // 0x34C
    bool bAutoClearPasses;   // 0x350
    char pad351[0xc7];
private:
    unsigned int uiGroupingAlphasGroupCount;   // 0x418
    char pad41C[0x5c];
    unsigned int BufferPassesCurrAllocFrame;   // 0x478
    char pad47C[0x4];
};
