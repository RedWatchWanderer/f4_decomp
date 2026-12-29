// Scaleform::Render::ImageSwizzler
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"

namespace Scaleform {
namespace Render {
class Color;
struct ImageSwizzlerContext;
}
}

namespace Scaleform {
namespace Render {
class ImageSwizzler
{
public:
    virtual ~ImageSwizzler();   // slot 0
    virtual void Initialize(ImageSwizzlerContext&);   // slot 1
    virtual void CacheScanline(Scaleform::Render::ImageSwizzlerContext&, unsigned int);   // slot 2
    virtual void SetPixelInScanline(Scaleform::Render::ImageSwizzlerContext&, unsigned int, Scaleform::Render::Color);   // slot 4
    virtual void SetPixelInScanline(Scaleform::Render::ImageSwizzlerContext&, unsigned int, unsigned long);   // slot 3
    virtual Scaleform::Render::Color GetPixelInScanline(Scaleform::Render::ImageSwizzlerContext&, unsigned int);   // slot 5
};
}
}
