// BSSaveDataSystemUtility
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): keeps the place of a virtual function whose declaration cannot be written yet (see the comment above it). Never call it.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "NiFile.h"

class BSFixedString;
class BSSaveDataSystemUtilityFile;
template <class T0, class T1>
struct BSTDefaultScatterTable;
template <class T0, class T1, template<class, class> class T2>
class BSTHashMap;

class BSSaveDataSystemUtility
{
public:
    class SaveDataEntry;
    enum OPERATION : int;
    enum RESULT : int;
    enum RESULT_FAILED_REASON : int;

    virtual ~BSSaveDataSystemUtility();   // slot 0
    virtual void Initialize();   // slot 1
    virtual void Destroy();   // slot 2
    virtual void FillPlayerIDNameMap(BSTHashMap<unsigned __int64,BSFixedString,BSTDefaultScatterTable>& arMap);   // slot 3
    virtual BSSaveDataSystemUtilityFile* CreateUtilFile(const char*, NiFile::OpenMode);   // slot 4
    virtual unsigned int GetSaveDataEntries(const char*, BSSaveDataSystemUtility::SaveDataEntry*, unsigned int);   // slot 5
    virtual bool GetMostRecentSaveDataEntry(const char*, BSSaveDataSystemUtility::SaveDataEntry&, bool abFiltered);   // slot 6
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
    char pad28[0x228];
    BSSaveDataSystemUtility::OPERATION eCurrentOperation;   // 0x250
    BSSaveDataSystemUtility::RESULT eSaveResult;   // 0x254
    BSSaveDataSystemUtility::RESULT eLoadResult;   // 0x258
    BSSaveDataSystemUtility::RESULT eDeleteResult;   // 0x25C
    BSSaveDataSystemUtility::RESULT_FAILED_REASON eResultFailedReason;   // 0x260
    unsigned int uiInsufficientSpaceFileSize;   // 0x264
    char pad268[0x18];
};
