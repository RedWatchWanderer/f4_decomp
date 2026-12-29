// ExtraCanTalkToPlayer
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: virtual functions.
#pragma once
#include "f4_common.h"
#include "BSExtraData.h"

class ExtraCanTalkToPlayer : public BSExtraData
{
public:
    bool QTalkToPlayer() const;

protected:
    bool bTalk;   // 0x18
    char pad19[0x7];
};
