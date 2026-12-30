// BSIMusicTrack
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"

class BSIMusicTrack
{
public:
    enum MUSIC_STATUS : int;

    virtual ~BSIMusicTrack();   // slot 0
protected:
    virtual void DoUpdate() = 0;   // slot 1
    virtual void DoPlay() = 0;   // slot 2
    virtual void DoPause() = 0;   // slot 3
    virtual void DoFinish(bool, float) = 0;   // slot 4
    virtual float GetDurationImpl() const = 0;   // slot 5
    virtual unsigned int GetType() const = 0;   // slot 6
    virtual bool TestCanPlay() const;   // slot 7
    virtual BSIMusicTrack::MUSIC_STATUS GetMusicStatus() const;   // slot 8
    virtual void DoSetDuckingAttenuation(unsigned short ausDucking);   // slot 9
    virtual void DoClearDucking();   // slot 10

private:
    BSIMusicTrack::MUSIC_STATUS eTrackStatus;   // 0x8
    char pad0C[0x4];
};
