// Scaleform::Render::TextEmitBuffer
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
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
    enum MaskStatusType : int;

    void EndEmitting();

private:
    Scaleform::Render::TextPrimitiveBundle* pBundle;   // 0x8
    unsigned __int64 EmitLayer;   // 0x10
    Scaleform::Render::TextEmitBuffer::MaskStatusType MaskStatus;   // 0x18
    char pad1C[0x14];
};
}
}
