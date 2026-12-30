// Scaleform::GFx::ASConstString
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "Scaleform_GFx_ASStringNodeHolder.h"

namespace Scaleform {
namespace GFx {
class ASConstString : protected Scaleform::GFx::ASStringNodeHolder
{
public:
    unsigned int GetHash() const;
    static unsigned long HashFunction(const char* pchar, unsigned __int64 length);
    bool IsEmpty() const;
};
}
}
