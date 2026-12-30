// BSSteamAwardsSystemUtility
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
#pragma once
#include "f4_common.h"
#include "BSAwardsSystemUtility.h"

class BSSteamAwardsSystemUtility : public BSAwardsSystemUtility
{
private:
    virtual void DoInitialize();   // slot 1
    virtual void DoDestroy();   // slot 3
    virtual bool DoGetUltimateAwardEarned() const;   // slot 6
};
