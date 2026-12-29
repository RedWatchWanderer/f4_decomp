// TESLeveledList
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "BaseFormComponent.h"

struct LEVELED_OBJECT;
class TESGlobal;
enum ENUM_FORM_ID : int;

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
    unsigned char QLeveledListSize() const;
    unsigned int QMaxListIndex() const;
    unsigned char QScriptAddedListSize() const;
    void SetChanceNone(unsigned char acChance);

protected:
    TESGlobal* pChanceGlobal;   // 0x8
    char pad10[0x8];
    LEVELED_OBJECT* pLeveledListA;   // 0x18
    LEVELED_OBJECT** pScriptAddedListA;   // 0x20
    unsigned char ucScriptListCount;   // 0x28
    unsigned char ucBaseListCount;   // 0x29
    unsigned char cChanceNone;   // 0x2A
    unsigned char cLLFlags;   // 0x2B
    unsigned char cMaxUseAllCount;   // 0x2C
    char pad2D[0x3];
};
