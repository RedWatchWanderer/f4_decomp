// BSMsgDialogSystemUtility
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): a virtual function whose types are not declared here; the comment above gives its declaration.
#pragma once
#include "f4_common.h"

class BSMsgDialogSystemUtility
{
public:
    virtual ~BSMsgDialogSystemUtility();   // slot 0
    // BSMsgDialogSystemUtility::USER_RESPONSE RunDialog(const char *, BSMsgDialogSystemUtility::INPUT_STYLE, BSMsgDialogSystemUtility::USER_RESPONSE, unsigned int)
    virtual void slot1();   // slot 1
    virtual void DisplayMessage(const char*, unsigned int);   // slot 2
    virtual void SetProgressBarText(unsigned int, const char*);   // slot 3
    virtual void ResetProgressBar(unsigned int);   // slot 4
    virtual void IncrementProgressBar(unsigned int, unsigned int);   // slot 5

protected:
    unsigned int iNumProgressBars;   // 0x8
    bool bForceClose;   // 0xC
    char pad0D[0xb];
};
