// BSSoundInfo
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

class BSSoundInfo
{
public:
    unsigned int GetType() const;
    float GetVolume() const;
    bool IsPaused() const;
    bool IsPlaying() const;

private:
    BSSoundInfo* pNext;   // 0x0
    unsigned __int64 uiDuration;   // 0x8
    float fFrequency;   // 0x10
    float fVolume;   // 0x14
    unsigned int iID;   // 0x18
    unsigned int uiSoundType;   // 0x1C
    unsigned int uiPlaybackPositionMS;   // 0x20
    bool bIsPlaying;   // 0x24
    bool bIsPaused;   // 0x25
    char pad26[0x2];
};
