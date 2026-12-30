// BSSteamSystemUtility
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSSystemUtility.h"

struct DlcInstalled_t;

class BSSteamSystemUtility : public BSSystemUtility
{
private:
    virtual void DoDestroy();   // slot 4

public:
    void OnDLCInstalled(DlcInstalled_t*);

private:
    char padE8[0x40];
    bool bSteamInitialized;   // 0x128
    char pad129[0x2f];
};
