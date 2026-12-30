// PackageEventAction
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

class TESIdleForm;
enum PACK_EVENT_ACTION_TYPE : int;

class PackageEventAction
{
public:
    void SetType(PACK_EVENT_ACTION_TYPE aeType);

private:
    TESIdleForm* pIdle;   // 0x0
    PACK_EVENT_ACTION_TYPE eType;   // 0x8
    char pad0C[0xc];
};
