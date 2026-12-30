// BGSDefaultObject
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSFixedString.h"
#include "TESForm.h"

class BGSDefaultObject : public TESForm
{
public:
    virtual void ClearDataComponent();   // slot 3

    TESForm* QForm() const;

private:
    TESForm* pForm;   // 0x20
    unsigned char eType;   // 0x28
    char pad29[0x7];
    BSFixedString cFormEditorID;   // 0x30
};
