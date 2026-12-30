// Scaleform::GFx::Text::StyleManager
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "Scaleform_Render_Text_StyleManagerBase.h"

namespace Scaleform {
class String;
}

namespace Scaleform {
namespace Render {
namespace Text {
struct Style;
}
}
}

namespace Scaleform {
namespace GFx {
namespace Text {
class StyleManager : public Scaleform::Render::Text::StyleManagerBase
{
public:
    enum States : int
    {
        Ready,
        Loading,
        LoadingFinished,
        Error,
    };

    virtual const Scaleform::Render::Text::Style* GetStyle(Scaleform::Render::Text::StyleManagerBase::KeyType, const wchar_t*, unsigned __int64) const;   // slot 1
    virtual const Scaleform::Render::Text::Style* GetStyle(Scaleform::Render::Text::StyleManagerBase::KeyType, const char*, unsigned __int64) const;   // slot 2
    virtual const Scaleform::Render::Text::Style* GetStyle(Scaleform::Render::Text::StyleManagerBase::KeyType, const Scaleform::String&) const;   // slot 3

    bool IsLoading() const;
    bool IsLoadingFinished() const;

private:
    char pad08[0x20];
    Scaleform::GFx::Text::StyleManager::States State;   // 0x28
    char pad2C[0x4];
};
}
}
}
