// BGSStoryTeller
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: further base classes.
// BGSStoryTeller derives from BSTEventSink<TESQuestStageItemDoneEvent>, which is not written as a base here; its virtual functions are listed in the class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

template <class T0>
class BSTEventSource;
struct TESQuestStageItemDoneEvent;
enum BSEventNotifyControl : int;

class BGSStoryTeller
{
public:
    virtual ~BGSStoryTeller();   // slot 0
    virtual BSEventNotifyControl ProcessEvent(const TESQuestStageItemDoneEvent& arEvt, BSTEventSource<TESQuestStageItemDoneEvent>*);   // slot 1

protected:
    void RemoveWaitingStageForQuest(unsigned int auiQuestID, unsigned int auiStageID, unsigned int auiStageItemID);

    char pad08[0xc8];
    bool bStartUpQuestsInitted;   // 0xD0
    char padD1[0x37];
};
