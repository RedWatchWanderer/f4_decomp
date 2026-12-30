// Scaleform::Render::MeshBase
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: further base classes.
// Scaleform::Render::MeshBase derives from Scaleform::RefCountBase<Scaleform::Render::MeshBase,68>, which is not written as a base here; its virtual functions are listed in the class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

namespace Scaleform {
namespace Render {
class Renderer2DImpl;
}
}

namespace Scaleform {
namespace Render {
class MeshBase
{
public:
    virtual ~MeshBase();   // slot 0
    virtual bool IsEvicted() const;   // slot 1

    unsigned int GetMeshGenFlags() const;
    float GetMorphRatio() const;
    Renderer2DImpl* GetRenderer() const;

private:
    char pad08[0x48];
    Scaleform::Render::Renderer2DImpl* pRenderer2D;   // 0x50
    char pad58[0x38];
    float MorphRatio;   // 0x90
    unsigned int Layer;   // 0x94
    unsigned int MGFlags;   // 0x98
    char pad9C[0x4];
};
}
}
