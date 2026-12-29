// RefrInteraction
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): a virtual function whose types are not declared here; the comment above gives its declaration.
#pragma once
#include "f4_common.h"
#include "SyncQueueObj.h"

class Actor;
class BGSLoadFormBuffer;
class BGSSaveFormBuffer;
class TESActionData;
enum SIT_SLEEP_STATE : int;

class RefrInteraction : public SyncQueueObj
{
public:
    // BSPointerHandle<Actor,BSUntypedPointerHandle<21,5> > GetTargetActorHandle(void) const
    virtual void slot2() const;   // slot 2
    // RefrInteraction::INTERACT_METHOD QInteractMethod(void) const = 0
    virtual void slot3() const = 0;   // slot 3
    virtual bool CanInteractionTeleport() const = 0;   // slot 4
    virtual void InitHavok();   // slot 5
    virtual unsigned int GetFurnMarkerIndex() const;   // slot 6
private:
    // void AssignInteractionImpl(const BSTSmartPointer<RefrInteraction,BSTSmartPointerIntrusiveRefCount> &) const
    virtual void slot7() const;   // slot 7
    virtual bool CanBeginInteractionImpl(Actor*) const;   // slot 8
    // SyncQueueObj::SYNC_STATUS SyncImpl(void)
    virtual void slot9();   // slot 9
    virtual bool DesyncImpl(bool, bool);   // slot 10
    virtual void SaveGameImpl(BGSSaveFormBuffer*) const;   // slot 11
    virtual bool LoadGameImpl(BGSLoadFormBuffer*);   // slot 12
    virtual void FinishLoadGameImpl();   // slot 13
    virtual void BeginInteractionFinalizeImpl();   // slot 14
    virtual void EndInteractionFinalizeImpl();   // slot 15
    virtual SIT_SLEEP_STATE QExpectedSitSleepState() const = 0;   // slot 16
    // SyncQueueObj::SYNC_STATUS BeginInteractionImpl(TESActionData &, bool) = 0
    virtual void slot17() = 0;   // slot 17
    virtual bool EndInteractionImpl(TESActionData&, bool);   // slot 18

public:
    static void LoadGame(BGSLoadFormBuffer* apLoadGameBuffer);

private:
    char pad10[0x8];
    bool bSynced;   // 0x18
    char pad19[0x7];
};
