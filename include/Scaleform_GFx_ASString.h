// Scaleform::GFx::ASString
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "Scaleform_GFx_ASConstString.h"

namespace Scaleform {
namespace GFx {
struct ASStringNode;
}
}

namespace Scaleform {
namespace GFx {
class ASString : public Scaleform::GFx::ASConstString
{
public:
    void AssignNode(ASStringNode* pnode);
};
}
}
