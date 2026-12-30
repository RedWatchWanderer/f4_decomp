// Scaleform::Render::JPEG::ExtraData
// Generated from PC_PDB_2019 for the functions of this class.
// Scaleform::Render::JPEG::ExtraData derives from Scaleform::RefCountBase<Scaleform::Render::JPEG::ExtraData,2>, which is not written as a base here; its virtual functions are listed in the class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

namespace Scaleform {
namespace Render {
namespace JPEG {
struct ExtraData
{
    virtual ~ExtraData();   // slot 0
    virtual bool IsTableHeader() const;   // slot 1

    char pad08[0x8];
    unsigned char* Data;   // 0x10
    unsigned __int64 Size;   // 0x18
};
}
}
}
