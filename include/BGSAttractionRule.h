// BGSAttractionRule
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "BSFixedString.h"
#include "TESForm.h"

class BGSAttractionRule : public TESForm
{
public:
    virtual void InitializeData();   // slot 7
    virtual void ClearData();   // slot 8

private:
    char pad20[0x10];
    BSFixedString cFormEditorID;   // 0x30
};
