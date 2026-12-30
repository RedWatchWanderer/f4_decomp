// Scaleform::GFx::CharacterDef
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "Scaleform_GFx_Resource.h"

namespace Scaleform {
namespace GFx {
class DisplayContext;
class DisplayObjectBase;
}
}

namespace Scaleform {
namespace Render {
template <class T>
class Point;
template <class T>
class Rect;
}
}

namespace Scaleform {
namespace GFx {
class CharacterDef : public Scaleform::GFx::Resource
{
public:
    enum CharacterDefType : int
    {
        Unknown,
        Shape,
        MovieData,
        Sprite,
        TextField,
        StaticText,
        Button,
        Video,
        Bitmap,
        EmptySprite,
    };

    virtual Scaleform::GFx::CharacterDef::CharacterDefType GetType() const = 0;   // slot 4
    virtual void Display(DisplayContext&, DisplayObjectBase* pinstanceInfo);   // slot 5
    virtual bool DefPointTestLocal(Scaleform::Render::Point<float> const& pt, bool testShape, const DisplayObjectBase* pinst) const;   // slot 6
    virtual Scaleform::Render::Rect<float> GetBoundsLocal(float) const;   // slot 7
    virtual Scaleform::Render::Rect<float> GetRectBoundsLocal(float) const;   // slot 8
    virtual unsigned int GetVersion() const;   // slot 9

private:
    char pad18[0x8];
};
}
}
