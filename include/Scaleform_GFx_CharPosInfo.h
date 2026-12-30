// Scaleform::GFx::CharPosInfo
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "Scaleform_GFx_CharPosInfoFlags.h"

namespace Scaleform {
namespace GFx {
class CharPosInfo
{
public:
    bool HasBlendMode() const;
    bool HasClassName() const;

    char pad00[0x48];
    float Ratio;   // 0x48
    int Depth;   // 0x4C
    char pad50[0x8];
    const char* ClassName;   // 0x58
    unsigned short ClipDepth;   // 0x60
    Scaleform::GFx::CharPosInfoFlags Flags;   // 0x62
    unsigned char BlendMode;   // 0x64
    unsigned char Visible;   // 0x65
    char pad66[0xa];
};
}
}
