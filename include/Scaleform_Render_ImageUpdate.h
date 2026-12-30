// Scaleform::Render::ImageUpdate
// Generated from PC_PDB_2019 for the functions of this class.
// Scaleform::Render::ImageUpdate derives from Scaleform::RefCountBase<Scaleform::Render::ImageUpdate,2>, which is not written as a base here; its virtual functions are listed in the class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

namespace Scaleform {
namespace Render {
class TextureManager;
}
}

namespace Scaleform {
namespace Render {
class ImageUpdate
{
public:
    virtual ~ImageUpdate();   // slot 0
    virtual void HandleUpdate(TextureManager* pmanager);   // slot 1

private:
    char pad08[0x10];
};
}
}
