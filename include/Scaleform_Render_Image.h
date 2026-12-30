// Scaleform::Render::Image
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "Scaleform_Render_ImageBase.h"

namespace Scaleform {
class MemoryHeap;
}

namespace Scaleform {
namespace Render {
class ImageData;
class ImageUpdate;
class ImageUpdateSync;
template <class T>
class Matrix2x4;
class MemoryBufferImage;
template <class T>
class Rect;
class Texture;
class TextureManager;
}
}

namespace Scaleform {
namespace Render {
class Image : public Scaleform::Render::ImageBase
{
public:
    enum TextureLossReason : int
    {
        TLR_ManagerDestroyed,
        TLR_DeviceLost,
        TLR_SwappedOut,
    };

    virtual Scaleform::Render::Image* CreateSubImage(const Scaleform::Render::Rect<unsigned long>&, Scaleform::MemoryHeap*);   // slot 11
    virtual unsigned int GetUse() const = 0;   // slot 12
    virtual void SetMatrix(const Scaleform::Render::Matrix2x4<float>&, Scaleform::MemoryHeap*);   // slot 13
    virtual void GetMatrix(Scaleform::Render::Matrix2x4<float>*) const;   // slot 14
    virtual void SetMatrixInverse(const Scaleform::Render::Matrix2x4<float>&, Scaleform::MemoryHeap*);   // slot 15
    virtual bool GetMatrixInverse(Scaleform::Render::Matrix2x4<float>*) const;   // slot 16
    virtual bool Map(ImageData* pdata, unsigned int levelIndex, unsigned int levelCount);   // slot 17
    virtual bool Unmap();   // slot 18
    virtual bool Update();   // slot 20
    virtual bool Update(Scaleform::Render::ImageUpdate*);   // slot 19
    virtual Scaleform::Render::Texture* GetTexture(Scaleform::Render::TextureManager*);   // slot 21
    virtual void GetUVGenMatrix(Scaleform::Render::Matrix2x4<float>*, Scaleform::Render::TextureManager*);   // slot 22
    virtual void GetUVNormMatrix(Scaleform::Render::Matrix2x4<float>*, Scaleform::Render::TextureManager*);   // slot 23
    virtual void TextureLost(Image::TextureLossReason reason);   // slot 24
    virtual Scaleform::Render::MemoryBufferImage* GetAsMemoryImage();   // slot 25
    virtual ImageBase::ImageType GetImageType() const;   // slot 3

protected:
    void releaseTexture();

    char pad10[0x8];
    Scaleform::Render::ImageUpdateSync* pUpdateSync;   // 0x18
    Scaleform::Render::Matrix2x4<float>* pInverseMatrix;   // 0x20
};
}
}
