// ExtraTextDisplayData
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSExtraData.h"
#include "BSFixedStringCS.h"

class BGSMessage;
class BSFixedString;
template <class T0, class T1>
class BSTArray;
class BSTArrayHeapAllocator;
template <class T0, class T1>
struct BSTTuple;
class TESForm;
class TESQuest;

class ExtraTextDisplayData : public BSExtraData
{
public:
    bool QCanHaveCustomName() const;

    BSFixedStringCS DisplayName;   // 0x18
    BGSMessage* pDisplayNameText;   // 0x20
    TESQuest* pOwnerQuest;   // 0x28
    unsigned int uiOwnerInstance;   // 0x30
    char pad34[0x4];
protected:
    BSTArray<BSTTuple<BSFixedString,TESForm*>,BSTArrayHeapAllocator>* pTextPairA;   // 0x38
    unsigned short usCustomNameLength;   // 0x40
    char pad42[0x6];
};
