#include "f4_common.h"
#include "MemoryManager.h"

class TESForm;

class BSFixedString
{
public:
    explicit BSFixedString(const char* apText) throw();
    ~BSFixedString();
    const char* QString() const;

    const char* pData;   // 00
};

class DynamicMemoryManagementPol;

template <class T, int N, class Policy>
class BSStringT
{
public:
    BSStringT() : pString(0), sLen(0), sMaxLen(0) {}
    bool Set(const T* apText, uint64_t auiMaxLen);
    BSStringT& operator+=(const T* apText);
    const T* QString() const { return pString ? pString : ""; }

    T* pString;         // 00
    uint16_t sLen;      // 08
    uint16_t sMaxLen;   // 0A
};
typedef BSStringT<char, -1, DynamicMemoryManagementPol> BSString;

int BSsprintf(char* apBuffer, uint64_t auiSize, const char* apFormat, ...);

extern const char* DAT_143731330;   // the word before the level number
extern const char* DAT_1437312d0;   // the text before the requirements

class ActorValueInfo
{
public:
    const char* QAbbreviation() const;
};

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();
    virtual float GetActorValue(const ActorValueInfo& arInfo) const;
    virtual float GetPermanentActorValue(const ActorValueInfo& arInfo) const;
    virtual float GetBaseActorValue(const ActorValueInfo& arInfo) const;
};

class Actor
{
public:
    uint16_t GetLevel() const;

    uint8_t pad00[0x58];
    ActorValueOwner ActorValues;   // 58 (its ActorValueOwner base)
};

extern Actor* DAT_145aa4388;   // the player

class TESConditionItem
{
public:
    float GetComparisonValue() const;

    TESConditionItem* pNext;         // 00
    uint8_t pad08[0x10];
    uint16_t iFunction;              // 18 (Data.FunctionData)
    ActorValueInfo* pActorValue;     // 20 (Data.FunctionData, first parameter)
    void* pSecondParameter;          // 28
    uint8_t iFlags;                  // 30 (Data.iFlags; the comparison is in the upper three bits)
};

class TESDescription
{
public:
    void GetDescription(BSString& arOutText, const TESForm* apParent) const;
};

struct PerkData {
    bool bTrait;        // 00
    signed char cLevel; // 01
    uint8_t cNumRanks;  // 02
    bool bPlayable;     // 03
    bool bHidden;       // 04
};

struct TESCondition {
    TESConditionItem* pHead;   // 00
};

class BGSPerk
{
public:
    void BuildDescriptionString(BSString& arOutText) const;

    uint8_t pad00[0x30];
    TESDescription Description;    // 30 (its TESDescription base)
    uint8_t pad31[0x27];
    PerkData Data;                 // 58
    TESCondition PerkConditions;   // 60
};

enum SCRIPT_OUTPUT { GetBaseActorValue = 277, GetPermanentActorValue = 494 };

// src: PC_PDB_2019 0x140571290
void BGSPerk::BuildDescriptionString(BSString &arOutText) const {
  static const BSFixedString strGreyOutTagStart("<font color='#888888'>");
  static const BSFixedString strGreyOutTagEnd("</font>");
  const TESConditionItem *pcurrCondition = PerkConditions.pHead;
  char strLevelTemp[64] = "";
  char strReqsTemp[64] = "";
  arOutText.Set("", 0);
  signed char needed = Data.cLevel;
  if (needed > 0) {
    if (needed <= DAT_145aa4388->GetLevel())
      BSsprintf(strLevelTemp, sizeof(strLevelTemp), "%s %d", DAT_143731330,
                    Data.cLevel);
    else {
      const char *suffix = strGreyOutTagEnd.QString();
      signed char displayLevel = Data.cLevel;
      BSsprintf(strLevelTemp, sizeof(strLevelTemp), "%s%s %d%s", strGreyOutTagStart.QString(),
                    DAT_143731330, displayLevel, suffix);
    }
  }
  for (; pcurrCondition; pcurrCondition = pcurrCondition->pNext) {
    if (pcurrCondition->iFunction != GetBaseActorValue &&
        pcurrCondition->iFunction != GetPermanentActorValue)
      continue;
    unsigned char op = pcurrCondition->iFlags >> 5;
    if (static_cast<unsigned char>(op - 2) > 1)
      continue;
    ActorValueInfo *pinfo = pcurrCondition->pActorValue;
    if (!pinfo)
      continue;
    const char *pname = pinfo->QAbbreviation();
    if (!pname)
      continue;
    bool passesReqs = (pcurrCondition->iFunction == GetBaseActorValue &&
                DAT_145aa4388->ActorValues.GetBaseActorValue(*pinfo) >=
                    pcurrCondition->GetComparisonValue()) ||
               (pcurrCondition->iFunction == GetPermanentActorValue &&
                DAT_145aa4388->ActorValues.GetPermanentActorValue(*pinfo) >=
                    pcurrCondition->GetComparisonValue());
    int compValue = static_cast<int>(pcurrCondition->GetComparisonValue());
    if (passesReqs)
      BSsprintf(strReqsTemp, sizeof(strReqsTemp), "%s %d", pname, compValue);
    else
      BSsprintf(strReqsTemp, sizeof(strReqsTemp), "%s%s %d%s",
                    strGreyOutTagStart.QString(), pname, compValue, strGreyOutTagEnd.QString());
  }
  if (strLevelTemp[0] || strReqsTemp[0]) {
    arOutText += DAT_1437312d0;
    if (strLevelTemp[0]) {
      arOutText += strLevelTemp;
      if (strReqsTemp[0])
        arOutText += ", ";
    }
    if (strReqsTemp[0])
      arOutText += strReqsTemp;
    arOutText += "\n";
  }
  BSString tempDesc;
  Description.GetDescription(tempDesc, 0);
  arOutText += tempDesc.QString();
  // tempDesc's destructor, written out: with a destructor in the class the compiler adds exception handling that the
  // game's function does not have.
  char *pstring = tempDesc.pString;
  if (pstring) {
    MemoryManager::Instance().Deallocate(pstring, false);
  }
}
