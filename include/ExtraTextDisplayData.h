// ExtraTextDisplayData
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: virtual functions.
#pragma once
#include "f4_common.h"
#include "BSExtraData.h"
#include "BSFixedStringCS.h"

class BGSMessage;
class TESQuest;

class ExtraTextDisplayData : public BSExtraData
{
public:
    bool QCanHaveCustomName() const;

    BSFixedStringCS DisplayName;   // 0x18
    BGSMessage* pDisplayNameText;   // 0x20
    TESQuest* pOwnerQuest;   // 0x28
    unsigned int uiOwnerInstance;   // 0x30
    char pad34[0xc];
protected:
    unsigned short usCustomNameLength;   // 0x40
    char pad42[0x6];
};
