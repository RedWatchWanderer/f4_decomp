// TESTopic
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides and further base classes.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "BSFixedString.h"
#include "DIALOGUE_DATA.h"
#include "TESForm.h"

class BGSDialogueBranch;
class BGSKeyword;
class TESQuest;
class TESTopicInfo;

class TESTopic : public TESForm
{
public:
    class InfoTree
    {
    public:
        struct Node
        {
            unsigned short QLeft() const;
            unsigned short QRight() const;

        private:
            unsigned short usLeft;   // 0x0
        public:
            unsigned short usRight;   // 0x2, private in the original
        };

        unsigned short QFirstRoot() const;

    private:
        TESTopic::InfoTree::Node Roots;   // 0x0
    };

    virtual bool IsParentForm();   // slot 60

    TESQuest* GetOwnerQuest() const;
    static bool GetShowConversationStats();
    static bool IsFormTypeDialogueChild(unsigned char aeType);
    bool QDoAllBeforeRepeating() const;

private:
    char pad20[0x10];
    DIALOGUE_DATA m_Data;   // 0x30
    unsigned int m_uiPriorityAndJournalIndex;   // 0x34
    BGSDialogueBranch* pOwnerBranch;   // 0x38
    TESQuest* pOwnerQuest;   // 0x40
    BGSKeyword* pSubtypeKeyword;   // 0x48
    TESTopicInfo** pTopicInfosA;   // 0x50
    TESTopic::InfoTree* pInfoTree;   // 0x58
    unsigned int uiNumTopicInfos;   // 0x60
    unsigned int uiTopicInfoAllocSize;   // 0x64
    unsigned int uiFirstFileOffset;   // 0x68
    char pad6C[0x4];
    BSFixedString cFormEditorID;   // 0x70
};
