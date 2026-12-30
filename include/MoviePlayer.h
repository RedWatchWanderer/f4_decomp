// MoviePlayer
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

struct BINKTEXTURESET;
class Movie;

class MoviePlayer
{
public:
    virtual ~MoviePlayer();   // slot 0
    virtual void MuteAudio() = 0;   // slot 1
    virtual void UnmuteAudio() = 0;   // slot 2
    virtual void PauseMusic() = 0;   // slot 3
    virtual void UnPauseMusic() = 0;   // slot 4
    virtual void SuspendAudioThread() = 0;   // slot 5
    virtual void ResumeAudioThread() = 0;   // slot 6
    virtual void LockRenderer() = 0;   // slot 7
    virtual void UnlockRenderer() = 0;   // slot 8
    virtual unsigned int GetScreenWidth() = 0;   // slot 9
    virtual unsigned int GetScreenHeight() = 0;   // slot 10
    virtual bool IsRendererInsideFrame() = 0;   // slot 11
    virtual void QueueResourceDeletion(BINKTEXTURESET*) = 0;   // slot 12
    virtual unsigned int GetMainThreadID() = 0;   // slot 13

    void Shutdown();
    void StopSequence();

protected:
    void* hMovieLoadingThreadHandle;   // 0x8
    void* hSequenceThreadHandle;   // 0x10
    Movie* pCurrentMovie;   // 0x18
    Movie* pPausedMovie;   // 0x20
    Movie* pThreadLoadedMovie;   // 0x28
    bool bUseThreadLoadedMovie;   // 0x30
    char pad31[0xf];
    bool bWaitingForSequenceToEnd;   // 0x40
    bool bStopSequence;   // 0x41
    bool bLetterBoxedSequence;   // 0x42
    bool Loop;   // 0x43
    int iCurrentSequenceThreadPriority;   // 0x44
    char pad48[0x8];
    bool bBinkOpenSignaled;   // 0x50
    bool StreamingInstallComplete;   // 0x51
    char pad52[0x6];
};
