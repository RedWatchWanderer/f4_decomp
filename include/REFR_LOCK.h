// REFR_LOCK
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

class TESKey;
enum LOCK_LEVEL : int;

struct REFR_LOCK
{
    static bool IsInaccessible(LOCK_LEVEL aeLevel);
    bool IsLocked() const;
    void SetLocked(bool abLocked);

    unsigned char cBaseLevel;   // 0x0
    char pad01[0x7];
    TESKey* pKey;   // 0x8
    char cFlags;   // 0x10
    char pad11[0x3];
    unsigned int uiNumTries;   // 0x14
};
