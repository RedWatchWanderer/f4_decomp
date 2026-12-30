// Scaleform::Render::FileImageSource
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "Scaleform_Render_ImageSource.h"

namespace Scaleform {
namespace Render {
class Image;
template <class T>
class Size;
enum ImageFormat : int;
}
}

namespace Scaleform {
namespace Render {
class FileImageSource : public Scaleform::Render::ImageSource
{
public:
    virtual unsigned int GetUse() const;   // slot 13
    virtual ImageFormat GetFormat() const;   // slot 4
    virtual Scaleform::Render::Size<unsigned long> GetSize() const;   // slot 5
    virtual Image* GetAsImage();   // slot 9

protected:
    Scaleform::Render::ImageFormat Format;   // 0x10
    char pad14[0x8];
    unsigned int Use;   // 0x1C
    char pad20[0x8];
    __int64 FilePos;   // 0x28
    unsigned __int64 FileLen;   // 0x30
};
}
}
