// TESDataHandler
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: base classes.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

class TESFile;
class TESRegionDataManager;
class TESRegionList;

class TESDataHandler
{
public:
    TESFile* GetActiveFile();
    TESRegionDataManager* GetRegionDataManager();
    TESRegionList* GetRegionList();
    bool IsFormIDCreated(unsigned int aiFormID);
    void SortScriptList();

protected:
    char pad00[0xf50];
    TESRegionList* pRegionList;   // 0xF50
    char padF58[0x48];
    unsigned int iNextID;   // 0xFA0
    char padFA4[0x4];
    TESFile* pActiveFile;   // 0xFA8
    char padFB0[0x58];
    bool bMasterSave;   // 0x1008
    bool bBlockSave;   // 0x1009
    bool bSaveLoadGame;   // 0x100A
    bool bAutoSaving;   // 0x100B
    bool bExportingPlugin;   // 0x100C
    bool bClearingData;   // 0x100D
    bool bHasDesiredFiles;   // 0x100E
    bool bCheckingModels;   // 0x100F
    bool bLoadingFiles;   // 0x1010
    bool bDontRemoveIDs;   // 0x1011
    unsigned char ucGameSettingsLoadState;   // 0x1012
    char pad1013[0x5];
    TESRegionDataManager* pRegionDataManager;   // 0x1018
};
