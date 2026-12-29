// BSIMusicTrack
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): a virtual function whose types are not declared here; the comment above gives its declaration.
#pragma once
#include "f4_common.h"

class BSIMusicTrack
{
public:
    virtual ~BSIMusicTrack();   // slot 0
protected:
    virtual void DoUpdate() = 0;   // slot 1
    virtual void DoPlay() = 0;   // slot 2
    virtual void DoPause() = 0;   // slot 3
    virtual void DoFinish(bool, float) = 0;   // slot 4
    virtual float GetDurationImpl() const = 0;   // slot 5
    virtual unsigned int GetType() const = 0;   // slot 6
    virtual bool TestCanPlay() const;   // slot 7
    // BSIMusicTrack::MUSIC_STATUS GetMusicStatus(void) const
    virtual void slot8() const;   // slot 8
    virtual void DoSetDuckingAttenuation(unsigned short ausDucking);   // slot 9
    virtual void DoClearDucking();   // slot 10

private:
    char pad08[0x8];
};
