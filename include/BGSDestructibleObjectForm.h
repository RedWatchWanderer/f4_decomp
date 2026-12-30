// BGSDestructibleObjectForm
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
#pragma once
#include "f4_common.h"
#include "BaseFormComponent.h"

class DestructibleObjectData;
class TESForm;
class TESObjectREFR;

class BGSDestructibleObjectForm : public BaseFormComponent
{
public:
    virtual void InitializeDataComponent();   // slot 2
    virtual void ClearDataComponent();   // slot 3

    static void ClearDestruction(TESObjectREFR* apRef);
    static BGSDestructibleObjectForm* GetDestructionForm(TESForm*);
    static bool IsDestructible(TESForm* apForm);
    static void KillSDM();
    static void UpdateDestructibleObjects();

protected:
    DestructibleObjectData* pData;   // 0x8
};
