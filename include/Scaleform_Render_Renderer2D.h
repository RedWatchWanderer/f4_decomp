// Scaleform::Render::Renderer2D
// Generated from PC_PDB_2019 for the functions of this class.
// Scaleform::Render::Renderer2D derives from Scaleform::RefCountBase<Scaleform::Render::Renderer2D,65>, which is not written as a base here; its virtual functions are listed in the class.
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
class Renderer2D
{
public:
    virtual ~Renderer2D();   // slot 0

    void EndDisplay();
    void EndFrame();
    void FinishFrame();
    Renderer2DImpl* GetImpl() const;

private:
    char pad08[0x8];
    Scaleform::Render::Renderer2DImpl* pImpl;   // 0x10
};
}
}
