// Scaleform::GFx::MovieBindProcess
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "Scaleform_GFx_LoaderTask.h"

namespace Scaleform {
namespace GFx {
struct FrameBindData;
class MovieDataDef;
struct TempBindData;
}
}

namespace Scaleform {
namespace GFx {
class MovieBindProcess : public Scaleform::GFx::LoaderTask
{
public:
    virtual void Execute();   // slot 1

    TempBindData* GetTempBindData() const;

private:
    Scaleform::GFx::FrameBindData* pFrameBindData;   // 0x20
    char pad28[0x18];
    Scaleform::GFx::MovieDataDef* pDataDef;   // 0x40
    bool Stripped;   // 0x48
    char pad49[0xf];
    Scaleform::GFx::TempBindData* pTempBindData;   // 0x58
};
}
}
