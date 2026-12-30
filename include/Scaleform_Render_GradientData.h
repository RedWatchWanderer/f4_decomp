// Scaleform::Render::GradientData
// Generated from PC_PDB_2019 for the functions of this class.
// Scaleform::Render::GradientData derives from Scaleform::RefCountBase<Scaleform::Render::GradientData,257>, which is not written as a base here; its virtual functions are listed in the class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

namespace Scaleform {
namespace Render {
class GradientRecord;
}
}

namespace Scaleform {
namespace Render {
class GradientData
{
public:
    virtual ~GradientData();   // slot 0

    float GetFocalRatio() const;
    const GradientRecord* GetRecords() const;

private:
    char pad08[0x8];
    bool LinearRGB;   // 0x10
    unsigned char Type;   // 0x11
    unsigned short RecordCount;   // 0x12
    char pad14[0x4];
    Scaleform::Render::GradientRecord* pRecords;   // 0x18
    float FocalRatio;   // 0x20
    char pad24[0x4];
    const Scaleform::Render::GradientData* pMorphTo;   // 0x28
};
}
}
