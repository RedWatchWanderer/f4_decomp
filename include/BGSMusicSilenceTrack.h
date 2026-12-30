// BGSMusicSilenceTrack
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BGSMusicTrack.h"

class TESFile;

class BGSMusicSilenceTrack : public BGSMusicTrack
{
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
    float fDuration;   // 0x18
    char pad1C[0x4];
    unsigned __int64 uiPlayTime;   // 0x20
    unsigned __int64 uiPauseTime;   // 0x28
};
