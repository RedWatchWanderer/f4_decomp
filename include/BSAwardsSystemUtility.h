// BSAwardsSystemUtility
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"

class BSAwardsSystemUtility
{
public:
    virtual ~BSAwardsSystemUtility();   // slot 0
private:
    virtual void DoInitialize();   // slot 1
    virtual void DoClearAward(int);   // slot 2
    virtual void DoDestroy();   // slot 3
    virtual void DoRegister();   // slot 4
    virtual void DoUnlockAward(int);   // slot 5
    virtual bool DoGetUltimateAwardEarned() const;   // slot 6
};
