// BGSSaveLoadManager
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: virtual functions, base classes and data members.
#pragma once
#include "f4_common.h"

class BGSSaveLoadManager
{
public:
    bool CanSave(int aiDeviceID) const;
    void ForceSave();
    unsigned char GetMinorVersion();
    bool LoadGame(
        const char* apFileName, int aiDeviceID, unsigned int auiOutputStats, bool aCheckForMods, bool abIgnoreMissingContent);
    bool SaveGame(const char* apFileName, int aiDeviceID, unsigned int auiOutputStats, bool abCompress);
};
