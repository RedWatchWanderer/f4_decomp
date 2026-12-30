// BGSMod::Filter::Reader
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

namespace BGSMod {
namespace Filter {
class Data;
}
}

namespace BGSMod {
namespace Filter {
class Reader
{
protected:
    void Init(const Data* apData);

private:
    const BGSMod::Filter::Data* pData;   // 0x0
    unsigned int uiDataPos;   // 0x8
    char pad0C[0x4];
};
}
}
