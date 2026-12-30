// TESQuest
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides and further base classes.
// slotN(): keeps the place of a virtual function whose declaration cannot be written yet (see the comment above it). Never call it.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BGSStoryManagerTreeForm.h"
#include "BSFixedString.h"
#include "BSReadWriteLock.h"
#include "TESCondition.h"

class BGSBaseAlias;
class BGSLocation;
class BGSStoryEvent;
template <class T0, class T1>
class BSTArray;
class BSTArrayHeapAllocator;
class TESGlobal;

class TESQuest : public BGSStoryManagerTreeForm
{
public:
    virtual TESCondition* QConditions();   // slot 76
    // BGSStoryManagerTreeVisitor::VisitControl AcceptVisitor(BGSStoryManagerTreeVisitor &)
    virtual void slot77();   // slot 77

    static void ClearUnneededChildData();
    BGSBaseAlias* GetAlias(unsigned int aiAliasID) const;
    static void PostLoadGame();
    const BGSStoryEvent* QStartingEventData() const;
    void UpdateQuest();
protected:
    void RunActiveScenes();
    void StartOrEndScenes();

    char pad28[0x28];
    unsigned int uiCurrentInstanceID;   // 0x50
    char pad54[0x7c];
    BSReadWriteLock AliasAccessLock;   // 0xD0
    BGSLocation* pNonDormantLocation;   // 0xD8
    TESGlobal* pQuestCompleteXPGlobal;   // 0xE0
    BSFixedString cSWFFile;   // 0xE8
    char padF0[0x8];
private:
    unsigned int uiEventID;   // 0xF8
    char padFC[0x94];
    TESCondition objConditions;   // 0x190
    TESCondition StoryManagerConditions;   // 0x198
    char pad1A0[0x108];
    BSTArray<TESGlobal*,BSTArrayHeapAllocator>* pTextGlobalA;   // 0x2A8
    unsigned int uiTotalRefsAliased;   // 0x2B0
    unsigned short usCurrentStage;   // 0x2B4
    bool bAlreadyRun;   // 0x2B6
    char pad2B7[0x11];
    const BGSStoryEvent* pStartEventData;   // 0x2C8
    char pad2D0[0x20];
};
