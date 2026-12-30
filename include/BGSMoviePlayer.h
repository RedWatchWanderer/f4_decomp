// BGSMoviePlayer
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "MoviePlayer.h"

struct BINKTEXTURESET;

class BGSMoviePlayer : public MoviePlayer
{
public:
    virtual void MuteAudio();   // slot 1
    virtual void UnmuteAudio();   // slot 2
    virtual void PauseMusic();   // slot 3
    virtual void UnPauseMusic();   // slot 4
    virtual void SuspendAudioThread();   // slot 5
    virtual void ResumeAudioThread();   // slot 6
    virtual void LockRenderer();   // slot 7
    virtual void UnlockRenderer();   // slot 8
    virtual unsigned int GetScreenWidth();   // slot 9
    virtual unsigned int GetScreenHeight();   // slot 10
    virtual bool IsRendererInsideFrame();   // slot 11
    virtual void QueueResourceDeletion(BINKTEXTURESET*);   // slot 12
    virtual unsigned int GetMainThreadID();   // slot 13
};
