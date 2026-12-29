// MountInteraction
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): a virtual function whose types are not declared here; the comment above gives its declaration.
#pragma once
#include "f4_common.h"
#include "RefrInteraction.h"

enum SIT_SLEEP_STATE : int;

class MountInteraction : public RefrInteraction
{
protected:
    // SyncQueueObj::SYNC_STATUS QueuedSync(void)
    virtual void slot1();   // slot 1
public:
    // RefrInteraction::INTERACT_METHOD QInteractMethod(void) const
    virtual void slot3() const;   // slot 3
    virtual bool CanInteractionTeleport() const;   // slot 4
protected:
    virtual void EndInteractionFinalizeImpl();   // slot 15
    virtual SIT_SLEEP_STATE QExpectedSitSleepState() const;   // slot 16
    // SyncQueueObj::SYNC_STATUS BeginInteractionImpl(TESActionData &, bool)
    virtual void slot17();   // slot 17

private:
    void EndMountState();

    char pad20[0x18];
};
