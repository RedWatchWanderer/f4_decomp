// Scaleform::Render::RenderQueueProcessor
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "Scaleform_Render_MeshCache.h"

namespace Scaleform {
namespace Render {
class HAL;
class RenderQueue;
}
}

namespace Scaleform {
namespace Render {
class RenderQueueProcessor
{
public:
    enum QueueProcessFilter : int;

    RenderQueueProcessor::QueueProcessFilter GetQueueEmitFilter() const;
    RenderQueueProcessor::QueueProcessFilter GetQueuePrepareFilter() const;
    void SetQueuePrepareFilter(RenderQueueProcessor::QueueProcessFilter qf);

private:
    Scaleform::Render::HAL* pHAL;   // 0x0
    char pad08[0x18];
    Scaleform::Render::RenderQueue& Queue;   // 0x20
    Scaleform::Render::MeshCache::QueueMode QueueMode;   // 0x28
    Scaleform::Render::RenderQueueProcessor::QueueProcessFilter QueuePrepareFilter;   // 0x2C
    Scaleform::Render::RenderQueueProcessor::QueueProcessFilter QueueEmitFilter;   // 0x30
    char pad34[0x114];
};
}
}
