// TESLeveledList
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BaseFormComponent.h"

template <class T0, class T1>
class BSTArray;
class BSTArrayHeapAllocator;
template <class T0, class T1>
struct BSTTuple;
struct LEVELED_OBJECT;
class TESForm;
class TESGlobal;
enum ENUM_FORM_ID : int;

namespace BGSTypedFormValuePair {
union SharedVal;
}

class TESLeveledList : public BaseFormComponent
{
public:
    virtual unsigned char GetChanceNone();   // slot 7
    virtual bool GetMultCalc();   // slot 8
    virtual int GetMaxLevelDifference();   // slot 9
    virtual const char* GetOverrideName();   // slot 10
    virtual bool GetCanContainFormsOfType(ENUM_FORM_ID) const = 0;   // slot 11
    virtual void InitializeDataComponent();   // slot 2
    virtual void ClearDataComponent();   // slot 3

    bool GetCalcAllBelow();
    BSTArray<BSTTuple<TESForm*,BGSTypedFormValuePair::SharedVal>,BSTArrayHeapAllocator>* QKeywordChanceData() const;
    unsigned char QLeveledListSize() const;
    unsigned int QMaxListIndex() const;
    unsigned char QScriptAddedListSize() const;
    void SetChanceNone(unsigned char acChance);

protected:
    TESGlobal* pChanceGlobal;   // 0x8
    BSTArray<BSTTuple<TESForm*,BGSTypedFormValuePair::SharedVal>,BSTArrayHeapAllocator>* pKeywordChanceA;   // 0x10
    LEVELED_OBJECT* pLeveledListA;   // 0x18
    LEVELED_OBJECT** pScriptAddedListA;   // 0x20
    unsigned char ucScriptListCount;   // 0x28
    unsigned char ucBaseListCount;   // 0x29
    unsigned char cChanceNone;   // 0x2A
    unsigned char cLLFlags;   // 0x2B
    unsigned char cMaxUseAllCount;   // 0x2C
    char pad2D[0x3];
};
