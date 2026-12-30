// Scaleform::GFx::FunctionHandler
// Generated from PC_PDB_2019 for the functions of this class.
// Scaleform::GFx::FunctionHandler derives from Scaleform::RefCountBase<Scaleform::GFx::FunctionHandler,2>, which is not written as a base here; its virtual functions are listed in the class.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"

namespace Scaleform {
namespace GFx {
class FunctionHandler
{
public:
    struct Params;

    virtual ~FunctionHandler();   // slot 0
    virtual void Call(const Scaleform::GFx::FunctionHandler::Params&) = 0;   // slot 1

private:
    char pad08[0x8];
};
}
}
