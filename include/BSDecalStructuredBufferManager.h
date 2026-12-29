// BSDecalStructuredBufferManager
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"

namespace BSGraphics {
class StructuredBuffer;
}

class BSDecalStructuredBufferManager
{
public:
    void ReleaseBuffers();

private:
    BSGraphics::StructuredBuffer* pInputBuffer[2];   // 0x0
    BSGraphics::StructuredBuffer* pOutputBuffer;   // 0x10
    unsigned int BufferSize;   // 0x18
    unsigned int AverageSize;   // 0x1C
    unsigned int RemainingFrameCount;   // 0x20
    unsigned int BufferIndex;   // 0x24
};
