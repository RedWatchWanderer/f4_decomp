// Scaleform::GFx::MovieImageLoadTask
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "Scaleform_GFx_LoaderTask.h"

namespace Scaleform {
namespace GFx {
class MovieImageLoadTask : public Scaleform::GFx::LoaderTask
{
public:
    virtual void Execute();   // slot 1
    virtual void OnAbandon(bool);   // slot 2

private:
    char pad20[0x28];
};
}
}
