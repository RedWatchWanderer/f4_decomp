// WorkbenchMenuBase
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "GameMenuBase.h"
#include "Inventory3DManager.h"

class WorkbenchMenuBase : public GameMenuBase
{
public:
    struct ModChoiceData;
    enum HighlightMode : int;

    virtual void OnHideMenu();   // slot 20
protected:
    virtual void UpdateMenu();   // slot 21
    virtual void BuildCanceled();   // slot 22
    virtual void BuildConfirmed(bool) = 0;   // slot 23
    virtual bool GetWorkbenchHasInventory() const;   // slot 24
    virtual const WorkbenchMenuBase::ModChoiceData* QCurrentModChoiceData() const;   // slot 25
    virtual void ShowBuildFailureMessage();   // slot 26
    virtual bool TryCreate() = 0;   // slot 27
public:
    virtual void PreDisplay();   // slot 5

protected:
    char padE0[0x30];
    Inventory3DManager _3DModelManager;   // 0x110
    char pad250[0x98];
    unsigned int uiModChoiceIndex;   // 0x2E8
    unsigned int uiLastModChoiceIndex;   // 0x2EC
    bool bRepairing;   // 0x2F0
    bool bQueueHide;   // 0x2F1
    bool bHiding;   // 0x2F2
    bool VATSWasEnabled;   // 0x2F3
    char pad2F4[0x34];
private:
    unsigned __int64 uiSoundTimer;   // 0x328
    WorkbenchMenuBase::HighlightMode eHighlightMode;   // 0x330
    char pad334[0x1];
    bool bInitialized;   // 0x335
    bool bSoundsQueued;   // 0x336
    char pad337[0x9];
};
