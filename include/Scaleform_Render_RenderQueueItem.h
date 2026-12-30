// Scaleform::Render::RenderQueueItem
// Generated from PC_PDB_2019 for the functions of this class.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"

namespace Scaleform {
namespace Render {
class RenderQueueProcessor;
}
}

namespace Scaleform {
namespace Render {
class RenderQueueItem
{
public:
    enum QIPrepareResult : int
    {
        QIP_Done,
        QIP_NeedCache,
    };
    class Interface
    {
    public:
        virtual ~Interface();   // slot 0
        virtual RenderQueueItem::QIPrepareResult Prepare(RenderQueueItem&, RenderQueueProcessor&, bool waitForCache);   // slot 1
        virtual void EmitToHAL(RenderQueueItem&, RenderQueueProcessor&);   // slot 2
    };

    RenderQueueItem::Interface* GetInterface() const;

protected:
    Scaleform::Render::RenderQueueItem::Interface* pImpl;   // 0x0
    void* Data;   // 0x8
};
}
}
