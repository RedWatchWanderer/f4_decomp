// BSSaveDataSystemUtility
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): a virtual function whose types are not declared here; the comment above gives its declaration.
#pragma once
#include "f4_common.h"

class BSSaveDataSystemUtilityFile;

class BSSaveDataSystemUtility
{
public:
    virtual ~BSSaveDataSystemUtility();   // slot 0
    virtual void Initialize();   // slot 1
    virtual void Destroy();   // slot 2
    // void FillPlayerIDNameMap(BSTHashMap<unsigned __int64,BSFixedString,BSTDefaultScatterTable> &)
    virtual void slot3();   // slot 3
    // BSSaveDataSystemUtilityFile * CreateUtilFile(const char *, NiFile::OpenMode)
    virtual void slot4();   // slot 4
    // unsigned int GetSaveDataEntries(const char *, BSSaveDataSystemUtility::SaveDataEntry *, unsigned int)
    virtual void slot5();   // slot 5
    // bool GetMostRecentSaveDataEntry(const char *, BSSaveDataSystemUtility::SaveDataEntry &, bool)
    virtual void slot6();   // slot 6
    virtual void FormatSaveDataName(char*);   // slot 7
    virtual void SaveData(BSSaveDataSystemUtilityFile* apSaveDataFile);   // slot 8
    virtual void LoadData(BSSaveDataSystemUtilityFile* apSaveDataFile);   // slot 9
    virtual void DeleteData(const char*);   // slot 10
    virtual void AutoSaveData(BSSaveDataSystemUtilityFile* apSaveDataFile);   // slot 11
    virtual void AutoLoadData(BSSaveDataSystemUtilityFile* apSaveDataFile);   // slot 12
    virtual void QuickSaveData(BSSaveDataSystemUtilityFile* apSaveDataFile);   // slot 13
    virtual void QuickLoadData(BSSaveDataSystemUtilityFile* apSaveDataFile);   // slot 14
    virtual void SaveUserData(BSSaveDataSystemUtilityFile* apSaveDataFile);   // slot 15
    virtual void LoadUserData(BSSaveDataSystemUtilityFile* apSaveDataFile);   // slot 16
    virtual void CallPlatformSpecificUI();   // slot 17
    virtual void WarnMinimumDiskSpaceNotMet();   // slot 18
protected:
    virtual bool DoGetCanSave() const;   // slot 19
    virtual bool DoValidateUser();   // slot 20
    // bool DoValidateUserAsync(void (*)(bool))
    virtual void slot21();   // slot 21
    virtual unsigned __int64 DoGetFreeSpaceSize() const;   // slot 22

public:
    bool QActive() const;

protected:
    char pad08[0x8];
    bool bIsActive;   // 0x10
    char pad11[0x7];
    unsigned __int64 FilterID;   // 0x18
    BSSaveDataSystemUtilityFile* pSaveDataFile;   // 0x20
    char pad28[0x23c];
    unsigned int uiInsufficientSpaceFileSize;   // 0x264
    char pad268[0x18];
};
