// BGSSaveLoadFileEntry
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

enum UI_SCREENSHOT_TYPE : int;

class BGSSaveLoadFileEntry
{
public:
    bool GetNeedsSync() const;
    unsigned int GetPlayerLevel();
    unsigned int GetSaveGameNumber();
    unsigned int GetScreenshotHeight(UI_SCREENSHOT_TYPE type);
protected:
    void LoadData();

    char* pFileName;   // 0x0
    char* pPlayerName;   // 0x8
    char* pPlayerTitle;   // 0x10
    char* pLocation;   // 0x18
    char* pPlayTime;   // 0x20
    char* pRaceName;   // 0x28
    int iVersion;   // 0x30
    unsigned int uiSaveGameNumber;   // 0x34
    unsigned int iPlayerLevel;   // 0x38
    float fLevelProgress;   // 0x3C
    float fLevelThreshold;   // 0x40
    unsigned int iScreenshotWidth;   // 0x44
    unsigned int iScreenshotHeight;   // 0x48
    unsigned int iScreenshotOffset;   // 0x4C
    char pad50[0x10];
    int iDeviceID;   // 0x60
    bool bLoaded;   // 0x64
    bool bCorrupt;   // 0x65
    bool NeedsSync;   // 0x66
    char pad67[0x1];
};
