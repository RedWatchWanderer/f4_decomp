// Scaleform::BoolFormatter
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "Scaleform_Formatter.h"
#include "Scaleform_StringDataPtr.h"

namespace Scaleform {
class BoolFormatter : public Scaleform::Formatter
{
public:
    virtual void Convert();   // slot 3
    virtual Scaleform::StringDataPtr GetResult() const;   // slot 4
    virtual unsigned __int64 GetSize() const;   // slot 5

private:
    char pad18[0x8];
    Scaleform::StringDataPtr result;   // 0x20
};
}
