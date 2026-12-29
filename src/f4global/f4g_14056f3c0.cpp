#include "f4_common.h"

class Actor;
class BGSEntryPointFunctionData;
class BGSObjectInstance;
class BGSPerk;
class ConditionCheckParams;
class SpellItem;
class TESCondition;
class TESFile;
class TESForm;
class TESQuest;

class MemoryManager
{
public:
    void* Allocate(uint64_t aSize, uint32_t auiAlignment, bool abAlignmentRequired);

protected:
    static void UpdateInitState(char* apInstanceBuffer, uint32_t* apuiInitFence);

    friend void* operator new(size_t aSize);
};

// The engine heap and its initialization state (MemoryManager::Instance's cbuffer and uiinitFence).
extern MemoryManager DAT_1438cc980;
extern uint32_t DAT_1438cce00;

inline void* operator new(size_t aSize)
{
    if (DAT_1438cce00 != 2) {
        MemoryManager::UpdateInitState(reinterpret_cast<char*>(&DAT_1438cc980), &DAT_1438cce00);
    }
    return DAT_1438cc980.Allocate(aSize, 0, false);
}

enum PERK_ENTRY_TYPE {
    PERK_ENTRY_TYPE_QUEST,
    PERK_ENTRY_TYPE_ABILITY,
    PERK_ENTRY_TYPE_ENTRY_POINT,
    PERK_ENTRY_TYPE_COUNT,
};

class BGSPerkEntry
{
public:
    static BGSPerkEntry* CreatePerkEntryOfType(PERK_ENTRY_TYPE aePerkEntryType, BGSPerk* apParent);

    BGSPerkEntry() : cRank(0), cPriority(0) {}

    virtual bool CheckConditionFilters(unsigned int, BGSObjectInstance**, ConditionCheckParams&);
    virtual unsigned char GetFunction();
    virtual void* GetFunctionData();
    virtual ~BGSPerkEntry();
    virtual PERK_ENTRY_TYPE GetType() const;
    virtual void ClearData();
    virtual void InitItem(TESForm*);
    virtual bool Load(TESFile*);
    virtual void SetConditionParams(ConditionCheckParams&, BGSObjectInstance**);
    virtual void SetParent(BGSPerk* apParent);

    uint8_t cRank;       // 08
    uint8_t cPriority;   // 09
};

struct QuestPerkEntryData {
    TESQuest* pQuest;        // 00
    uint16_t uiQuestStage;   // 08
};

class BGSQuestPerkEntry : public BGSPerkEntry
{
public:
    BGSQuestPerkEntry()
    {
        Data.uiQuestStage = 0;
        Data.pQuest = 0;
    }

    QuestPerkEntryData Data;   // 10
};

class BGSAbilityPerkEntry : public BGSPerkEntry
{
public:
    BGSAbilityPerkEntry() { pAbility = 0; }

    SpellItem* pAbility;   // 10
};

struct EntryPointPerkEntryData {
    uint8_t cEntryPoint;      // 00
    uint8_t cFunction;        // 01
    uint8_t cNumConditions;   // 02
};

class BGSEntryPointPerkEntry : public BGSPerkEntry
{
public:
    BGSEntryPointPerkEntry() : pFunctionData(0), pConditionsArray(0), pParent(0)
    {
        Data.cEntryPoint = 0;
        Data.cFunction = 0;
        Data.cNumConditions = 0;
    }

    EntryPointPerkEntryData Data;               // 10
    BGSEntryPointFunctionData* pFunctionData;   // 18
    TESCondition* pConditionsArray;             // 20
    BGSPerk* pParent;                           // 28
};

// src: PC_PDB_2019 0x14056f3c0
BGSPerkEntry* BGSPerkEntry::CreatePerkEntryOfType(PERK_ENTRY_TYPE aePerkEntryType, BGSPerk* apParent)
{
    BGSPerkEntry* pretVal = 0;
    switch (aePerkEntryType) {
    case PERK_ENTRY_TYPE_QUEST:
        pretVal = new BGSQuestPerkEntry;
        break;
    case PERK_ENTRY_TYPE_ABILITY:
        pretVal = new BGSAbilityPerkEntry;
        break;
    case PERK_ENTRY_TYPE_ENTRY_POINT:
        pretVal = new BGSEntryPointPerkEntry;
        break;
    }
    if (pretVal) {
        pretVal->SetParent(apParent);
    }
    return pretVal;
}
