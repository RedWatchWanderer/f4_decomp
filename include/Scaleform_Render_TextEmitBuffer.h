// Scaleform::Render::TextEmitBuffer
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "Scaleform_Render_RQEmitBuffer.h"

namespace Scaleform {
namespace Render {
class TextPrimitiveBundle;
}
}

namespace Scaleform {
namespace Render {
class TextEmitBuffer : public Scaleform::Render::RQEmitBuffer
{
public:
    void EndEmitting();

private:
    Scaleform::Render::TextPrimitiveBundle* pBundle;   // 0x8
    unsigned __int64 EmitLayer;   // 0x10
    char pad18[0x18];
};
}
}
