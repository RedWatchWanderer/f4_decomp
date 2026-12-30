// BGSLocation
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides and further base classes.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSReadWriteLock.h"
#include "BSSpinLock.h"
#include "TESForm.h"

class BGSEncounterZone;
class BGSMusicType;
struct OverrideData;
class TESFaction;

class BGSLocation : public TESForm
{
public:
    void FinishLoadingLocation();
    void SetEncounterZone(BGSEncounterZone* apZone);

protected:
    char pad20[0x30];
    BGSLocation* pParentLoc;   // 0x50
    TESFaction* pUnreportedCrimeFaction;   // 0x58
    BGSMusicType* pMusicType;   // 0x60
    BGSEncounterZone* pZone;   // 0x68
    char pad70[0x4];
    float fWorldLocRadius;   // 0x74
    float fActorFadeMult;   // 0x78
    char pad7C[0x34];
    OverrideData* pOverrideData;   // 0xB0
    char padB8[0x50];
    volatile int iLoadedCount;   // 0x108
    unsigned int uiFileOffset;   // 0x10C
    char pad110[0x18];
    BSSpinLock LocLoadedLock;   // 0x128
    unsigned int uiLastChecked;   // 0x130
    bool bCleared;   // 0x134
    bool bEverCleared;   // 0x135
    char pad136[0x2];
    BSReadWriteLock kLocker;   // 0x138
};
