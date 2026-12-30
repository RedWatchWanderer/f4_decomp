// MountInteraction
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "RefrInteraction.h"
#include "SyncQueueObj.h"

class TESActionData;
enum SIT_SLEEP_STATE : int;

class MountInteraction : public RefrInteraction
{
protected:
    virtual SyncQueueObj::SYNC_STATUS QueuedSync();   // slot 1
public:
    virtual RefrInteraction::INTERACT_METHOD QInteractMethod() const;   // slot 3
    virtual bool CanInteractionTeleport() const;   // slot 4
protected:
    virtual void EndInteractionFinalizeImpl();   // slot 15
    virtual SIT_SLEEP_STATE QExpectedSitSleepState() const;   // slot 16
    virtual SyncQueueObj::SYNC_STATUS BeginInteractionImpl(TESActionData&, bool);   // slot 17

private:
    void EndMountState();

    char pad20[0x18];
};
