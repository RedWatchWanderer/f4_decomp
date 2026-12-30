// Scaleform::GFx::DisplayList
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: base classes.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"

namespace Scaleform {
namespace GFx {
class CharPosInfo;
class DisplayObject;
class DisplayObjectBase;
}
}

namespace Scaleform {
namespace GFx {
class DisplayList
{
public:
    struct DepthToIndexContainer;

    void CheckConsistency(DisplayObjectBase*) const;
    void Clear(DisplayObjectBase* owner);
    void MoveDisplayObject(DisplayObjectBase* owner, const CharPosInfo& pos);

private:
    char pad00[0x18];
    Scaleform::GFx::DisplayList::DepthToIndexContainer* DepthToIndexMap;   // 0x18
    Scaleform::GFx::DisplayObject* pCachedChar;   // 0x20
    unsigned short ModId;   // 0x28
    unsigned char Flags;   // 0x2A
    char pad2B[0x5];
};
}
}
