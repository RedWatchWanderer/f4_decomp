// BGSMusicSingleTrack
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "BGSMusicTrack.h"
#include "BSSoundHandle.h"

class TESFile;

class BGSMusicSingleTrack : public BGSMusicTrack
{
public:
    struct LoopData;

private:
    virtual void DoUpdate();   // slot 1
    virtual void DoPlay();   // slot 2
    virtual void DoPause();   // slot 3
    virtual void DoFinish(bool, float);   // slot 4
    virtual float GetDurationImpl() const;   // slot 5
    virtual unsigned int GetType() const;   // slot 6
public:
    virtual void Load(TESFile*);   // slot 12

    static unsigned int GetTrackTypeS();

private:
    char pad18[0x30];
    unsigned int uiNextCuePoint;   // 0x48
    unsigned int uiLoopsRemaining;   // 0x4C
    unsigned int uiLastKnownPlaybackPosition;   // 0x50
    char pad54[0x4];
    BGSMusicSingleTrack::LoopData* pLoopData;   // 0x58
    BSSoundHandle hTrackHandle;   // 0x60
    BSSoundHandle hFinaleHandle;   // 0x68
};
