// Scaleform::GFx::AS3::Abc::NamespaceInfo
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "Scaleform_StringDataPtr.h"

namespace Scaleform {
namespace GFx {
namespace AS3 {
namespace Abc {
enum NamespaceKind : int;
}
}
}
}

namespace Scaleform {
namespace GFx {
namespace AS3 {
namespace Abc {
class NamespaceInfo
{
public:
    bool IsPublic() const;
    bool IsUserDefined() const;

private:
    Scaleform::GFx::AS3::Abc::NamespaceKind Kind;   // 0x0
    char pad04[0x4];
    Scaleform::StringDataPtr NameURI;   // 0x8
};
}
}
}
}
