// RefrInteraction
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "SyncQueueObj.h"

class Actor;
class BGSLoadFormBuffer;
class BGSSaveFormBuffer;
template <class T0, class T1>
class BSPointerHandle;
template <class T0, template<class> class T1>
class BSTSmartPointer;
template <class T0>
struct BSTSmartPointerIntrusiveRefCount;
template <int V0, int V1>
class BSUntypedPointerHandle;
class TESActionData;
enum SIT_SLEEP_STATE : int;

class RefrInteraction : public SyncQueueObj
{
public:
    enum INTERACT_METHOD : int
    {
        MOUNT,
        PASSENGER_MOUNT,
        COUNT,
    };

    virtual BSPointerHandle<Actor,BSUntypedPointerHandle<21,5> > GetTargetActorHandle() const;   // slot 2
    virtual RefrInteraction::INTERACT_METHOD QInteractMethod() const = 0;   // slot 3
    virtual bool CanInteractionTeleport() const = 0;   // slot 4
    virtual void InitHavok();   // slot 5
    virtual unsigned int GetFurnMarkerIndex() const;   // slot 6
private:
    virtual void AssignInteractionImpl(BSTSmartPointer<RefrInteraction,BSTSmartPointerIntrusiveRefCount> const&) const;   // slot 7
    virtual bool CanBeginInteractionImpl(Actor*) const;   // slot 8
    virtual SyncQueueObj::SYNC_STATUS SyncImpl();   // slot 9
    virtual bool DesyncImpl(bool, bool);   // slot 10
    virtual void SaveGameImpl(BGSSaveFormBuffer*) const;   // slot 11
    virtual bool LoadGameImpl(BGSLoadFormBuffer*);   // slot 12
    virtual void FinishLoadGameImpl();   // slot 13
    virtual void BeginInteractionFinalizeImpl();   // slot 14
    virtual void EndInteractionFinalizeImpl();   // slot 15
    virtual SIT_SLEEP_STATE QExpectedSitSleepState() const = 0;   // slot 16
    virtual SyncQueueObj::SYNC_STATUS BeginInteractionImpl(TESActionData&, bool) = 0;   // slot 17
    virtual bool EndInteractionImpl(TESActionData&, bool);   // slot 18

public:
    static void LoadGame(BGSLoadFormBuffer* apLoadGameBuffer);

private:
    char pad10[0x8];
    bool bSynced;   // 0x18
    char pad19[0x7];
};
