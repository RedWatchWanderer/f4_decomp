// BSMsgDialogSystemUtility
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"

class BSMsgDialogSystemUtility
{
public:
    enum INPUT_STYLE : int;
    enum USER_RESPONSE : int
    {
        USER_RESPONSE_NONE,
        USER_RESPONSE_OK,
        USER_RESPONSE_YES = 1,
        USER_RESPONSE_NO,
        USER_RESPONSE_CANCEL,
    };

    virtual ~BSMsgDialogSystemUtility();   // slot 0
    virtual BSMsgDialogSystemUtility::USER_RESPONSE RunDialog(const char*, BSMsgDialogSystemUtility::INPUT_STYLE, BSMsgDialogSystemUtility::USER_RESPONSE, unsigned int auiNumProgressBars);   // slot 1
    virtual void DisplayMessage(const char*, unsigned int);   // slot 2
    virtual void SetProgressBarText(unsigned int, const char*);   // slot 3
    virtual void ResetProgressBar(unsigned int);   // slot 4
    virtual void IncrementProgressBar(unsigned int, unsigned int);   // slot 5

protected:
    unsigned int iNumProgressBars;   // 0x8
    bool bForceClose;   // 0xC
    char pad0D[0xb];
};
