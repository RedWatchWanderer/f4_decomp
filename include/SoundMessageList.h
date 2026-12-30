// SoundMessageList
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"

class BSSoundMessage;

class SoundMessageList
{
public:
    bool IsEmpty() const;
    BSSoundMessage* RemoveHead();

protected:
    BSSoundMessage* pHead;   // 0x0
    BSSoundMessage* pTail;   // 0x8
};
