// BGSSaveLoadManager
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: virtual functions, base classes and data members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"

class BGSSaveLoadManager
{
public:
    enum QUEUED_TASK : int
    {
        QUEUED_AUTO_SAVE = 1,
        QUEUED_FORCE_SAVE,
        QUEUED_LOAD_MOST_RECENT_SAVE = 4,
        QUEUED_QUICK_SAVE = 8,
        QUEUED_QUICK_LOAD = 16,
        QUEUED_QUICK_NEW_SAVE = 32,
        QUEUED_LOAD_GAME = 64,
        QUEUED_SYS_UTIL_LOAD_GAME = 128,
        QUEUED_MISSING_CONTENT_LOAD = 0x100,
        QUEUED_AUTO_SAVE_COMMIT = 0x200,
        QUEUED_QUICK_SAVE_COMMIT = 0x400,
        QUEUED_CAPTURE_FACE_GEN = 0x800,
        QUEUED_BUILD_SAVE_GAME_LIST = 0x1000,
        QUEUED_REFRESH_SCREENSHOT = 0x2000,
        QUEUED_SAVE_AND_QUIT = 0x4000,
        QUEUED_CONFIRM_MODS_LOAD = 0x8000,
        QUEUED_SAVE_AND_QUIT_TO_DESKTOP = 0x10000,
    };

    bool CanSave(int aiDeviceID) const;
    void ForceSave();
    unsigned char GetMinorVersion();
    bool LoadGame(
        const char* apFileName, int aiDeviceID, unsigned int auiOutputStats, bool aCheckForMods, bool abIgnoreMissingContent);
    void QueueSaveLoadTask(BGSSaveLoadManager::QUEUED_TASK aeQueuedTask);
    bool SaveGame(const char* apFileName, int aiDeviceID, unsigned int auiOutputStats, bool abCompress);
};
