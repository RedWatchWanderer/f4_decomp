// BSAudioManagerThread
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSThread.h"

class BSAudioManagerThread : public BSThread
{
public:
    unsigned int GetSleepTime() const;
    bool IsSuspended() const;

private:
    char pad50[0x10];
    bool bExit;   // 0x60
    bool bSuspended;   // 0x61
    char pad62[0x2];
    unsigned int iSleepTime;   // 0x64
};
