// BGSMusicPaletteTrack
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BGSMusicTrack.h"

class TESFile;

class BGSMusicPaletteTrack : public BGSMusicTrack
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
    char pad18[0x48];
    int pPlayingIndexA[3];   // 0x60
    float fDuration;   // 0x6C
    float fFadeOutTime;   // 0x70
    char pad74[0x4];
    unsigned __int64 uiPlayTime;   // 0x78
    unsigned __int64 uiPauseTime;   // 0x80
};
