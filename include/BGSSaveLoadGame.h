// BGSSaveLoadGame
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BGSSaveLoadReferencesMap.h"
#include "BSFixedString.h"

class BGSSaveLoadChangesMap;
class BGSSaveLoadFormIDMap;
class IDebugText;
class TESObjectREFR;

class BGSSaveLoadGame
{
public:
    void DisplayCellDebugText(TESObjectREFR* apSelectedReference, IDebugText* apDebugText);
    void DisplayReferenceDebugText(TESObjectREFR* apSelectedReference, IDebugText* apDebugText);
    bool GetSaveGameLoading() const;
    void LoadCreatedReference(unsigned int auiRefID);
    void RevertCurrentChanges(BGSSaveLoadChangesMap* apNewChangesMap, BGSSaveLoadFormIDMap* apOldFormIDMap);

protected:
    char pad00[0xe0];
    BGSSaveLoadReferencesMap ReferencesMap;   // 0xE0
    char pad178[0x1d8];
    BGSSaveLoadChangesMap* pChangesMap;   // 0x350
    BGSSaveLoadChangesMap* pOldChangesMap;   // 0x358
    unsigned int iGlobalFlags;   // 0x360
    unsigned char cCurrentMinorVersion;   // 0x364
    char pad365[0x3];
    BSFixedString SavedGameVersion;   // 0x368
};
