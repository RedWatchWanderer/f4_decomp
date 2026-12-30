// ProcessLists
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: further base classes.
// ProcessLists derives from BSTEventSink<PositionPlayerEvent>, which is not written as a base here; its virtual functions are listed in the class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSSpinLock.h"

class Actor;
class BGSLoadGameBuffer;
template <class T0, class T1>
class BSPointerHandle;
template <class T>
class BSSimpleList;
template <class T0, class T1>
class BSTArray;
class BSTArrayHeapAllocator;
template <class T0>
class BSTEventSource;
template <int V0, int V1>
class BSUntypedPointerHandle;
class Crime;
struct PositionPlayerEvent;
enum BSEventNotifyControl : int;

class ProcessLists
{
public:
    virtual ~ProcessLists();   // slot 0
    virtual BSEventNotifyControl ProcessEvent(const PositionPlayerEvent&, BSTEventSource<PositionPlayerEvent>*);   // slot 1

    void CalculateAliveActorList();
    void CleanUpHandleListsAndMaps();
    float GetSystemTimeClock();
    void InitLoadGame(BGSLoadGameBuffer*);
    void PrintActorsInDialog();
    float QPlayerActionsCommentTimer() const;

    char pad08[0x10];
    float fCrimeUpdateTimer;   // 0x18
    float fRemoveExcessDeadTimer;   // 0x1C
    int iNumberHighActors;   // 0x20
    int iNumberFullyEnabledHighActors;   // 0x24
    int iCrimeNumber;   // 0x28
    char pad2C[0x4];
    bool bRunDetection;   // 0x30
    bool bShowDetectionStats;   // 0x31
    bool bProcessHigh;   // 0x32
    bool bProcessLow;   // 0x33
    bool bProcessMHigh;   // 0x34
    bool bProcessMLow;   // 0x35
    bool bProcessSche;   // 0x36
    bool bShowSubtitle;   // 0x37
    bool bUpdatingLowList;   // 0x38
    char pad39[0x3];
protected:
    float fSecondsPassedNoProcess;   // 0x3C
    char pad40[0x60];
    BSTArray<BSPointerHandle<Actor,BSUntypedPointerHandle<21,5> >,BSTArrayHeapAllocator>* AllProcessArrays[4];   // 0xA0
    BSSimpleList<Crime*>* GlobalCrimeListArray[7];   // 0xC0
    char padF8[0x18];
    BSSpinLock GlobalEffectsLock;   // 0x110
    char pad118[0x18];
    BSSpinLock MagicEffectsLock;   // 0x130
    char pad138[0x18];
    BSSpinLock InterfaceEffectsLock;   // 0x150
    char pad158[0x70];
    BSSpinLock PackageLocationsQueueLock;   // 0x1C8
    char pad1D0[0x30];
    float fPlayerActionCommentTimer;   // 0x200
    float fPlayerKnockObjectCommentTimer;   // 0x204
    unsigned int iCurrentLowActor;   // 0x208
    unsigned int iCurrentMiddleHighActor;   // 0x20C
    unsigned int iCurrentMiddleLowActor;   // 0x210
private:
    bool bRunSchedules;   // 0x214
    bool bRunMovement;   // 0x215
    bool bRunAnimations;   // 0x216
    bool bUpdateActorsInPlayerCell;   // 0x217
};
