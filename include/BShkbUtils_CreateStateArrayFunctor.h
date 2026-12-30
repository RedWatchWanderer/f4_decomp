// BShkbUtils::CreateStateArrayFunctor
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

class hkbVariableValueSet;

namespace BShkbUtils {
struct CreateStateArrayFunctor
{
    int QMaxID() const;

private:
    char pad00[0x40];
    const hkbVariableValueSet* pValueSet;   // 0x40
    int iMaxID;   // 0x48
    char pad4C[0x4];
};
}
