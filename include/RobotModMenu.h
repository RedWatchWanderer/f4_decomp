// RobotModMenu
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides and further base classes.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "ExamineMenu.h"

class BGSKeyword;
class BGSObjectInstanceExtra;

class RobotModMenu : public ExamineMenu
{
protected:
    virtual void PreDisplay();   // slot 5
    virtual void NextItemPart();   // slot 34
    virtual void PreviousItemPart();   // slot 35
    virtual BGSObjectInstanceExtra* GetInitialObjectInstanceExtra();   // slot 37
    virtual void HighlightWeaponPart();   // slot 40
    virtual void UpdateItemCard(bool);   // slot 46
    virtual bool GetCurrent3DLoaded() const;   // slot 52
    virtual void SetMouseRotation(bool aRotation);   // slot 60
    virtual bool QIgnoreRank();   // slot 65
    virtual bool ShouldInitToFirstMod();   // slot 66
    virtual bool ShouldShowModSlot(const BGSKeyword* apKeyword);   // slot 69

    void SetCurrentModTreeNode();
    bool ShouldShowModSlot(const BGSKeyword* apKeyword, unsigned char aIndex);

    char pad810[0x58];
    bool bHeadTracking;   // 0x868
    bool bBotInitialized;   // 0x869
    bool bBaseBotBuilt;   // 0x86A
    char pad86B[0x5];
};
