// BSPlatform::BSSearchParams
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"

namespace BSPlatform {
class BSSearchParams
{
public:
    enum SearchOrder : int;

    BSSearchParams::SearchOrder QSearchOrder() const;

private:
    int iPage;   // 0x0
    int iCount;   // 0x4
    BSPlatform::BSSearchParams::SearchOrder eSearchOrder;   // 0x8
    char pad0C[0x3c];
};
}
