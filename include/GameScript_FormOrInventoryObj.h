// GameScript::FormOrInventoryObj
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

class TESForm;

namespace GameScript {
class FormOrInventoryObj
{
public:
    unsigned short GetUniqueID() const;

private:
    TESForm* pFormOrContainer;   // 0x0
    unsigned short usUniqueID;   // 0x8
    char pad0A[0x6];
};
}
