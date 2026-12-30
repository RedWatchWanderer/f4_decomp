// BSBatchRenderer
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"

class BSBatchRenderer
{
public:
    class GeometryGroup;
    struct CommandBufferPassesData;

    virtual ~BSBatchRenderer();   // slot 0

    static void InitSDM();
    void StopGroupingAlphas();

protected:
    char pad08[0x2d8];
    unsigned int kActivePassIndexListA[13][2];   // 0x2E0
    unsigned int uiCurrentFirstPass;   // 0x348
    unsigned int uiCurrentLastPass;   // 0x34C
    bool bAutoClearPasses;   // 0x350
    char pad351[0x7];
    BSBatchRenderer::GeometryGroup* pGeometryGroupsA[23];   // 0x358
    BSBatchRenderer::GeometryGroup* pAlphaGroup;   // 0x410
private:
    unsigned int uiGroupingAlphasGroupCount;   // 0x418
    char pad41C[0x4];
    BSBatchRenderer::GeometryGroup* pGroupingAlphasGroup;   // 0x420
    char pad428[0x38];
    BSBatchRenderer::CommandBufferPassesData* pBufferPassesCurr;   // 0x460
    BSBatchRenderer::CommandBufferPassesData* pBufferPassesHead;   // 0x468
    BSBatchRenderer::CommandBufferPassesData** ppBufferPassesTail;   // 0x470
    unsigned int BufferPassesCurrAllocFrame;   // 0x478
    char pad47C[0x4];
};
