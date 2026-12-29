// BSGameDataSystemUtility
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): a virtual function whose types are not declared here; the comment above gives its declaration.
#pragma once
#include "f4_common.h"

enum GAMEDATA_STATUS : int;

namespace BSResource {
class LooseFileLocation;
}

class BSGameDataSystemUtility
{
public:
    virtual ~BSGameDataSystemUtility();   // slot 0
    // void DoMessage(const char *, BSMsgDialogSystemUtility::INPUT_STYLE, BSMsgDialogSystemUtility::USER_RESPONSE)
    virtual void slot1();   // slot 1
    virtual void FindAndRegisterDLC(bool AllowRegisteringDLC);   // slot 2
    virtual void EnumerateDLCPackages(bool aWarnAboutNewDLC);   // slot 3
    virtual void UnregisterDLC(unsigned int aDLCIndex);   // slot 4
private:
    virtual void DoInitialize();   // slot 5
    virtual void DoDestroy();   // slot 6
    virtual void DoCheckSpace(int);   // slot 7
    virtual void DoDataInit(int);   // slot 8

public:
    static bool IsCCFile(const char* apFilename);
    static bool IsDLCMasterFile(const char* apESMname);
    static bool IsDLCMasterOrCCFile(const char* apFilename);

protected:
    bool bBootCheck;   // 0x8
    bool bIsActive;   // 0x9
    bool bNewGameData;   // 0xA
    char pad0B[0x1];
    volatile GAMEDATA_STATUS eGameDataStatus_;   // 0xC
    char cGameDataDir[1055];   // 0x10
    char pad42F[0x1];
    unsigned int _TotalModSpaceKB;   // 0x430
    unsigned int uiErrNeedSizeKB;   // 0x434
    const char** pcCacheDrivePartitionPrefixesA;   // 0x438
    unsigned int uiNumCacheDrivePartitions;   // 0x440
    unsigned int uiAppType;   // 0x444
    unsigned int uiAttributes;   // 0x448
    char cModsStagingDirectory[260];   // 0x44C
    char cTempDownloadDirectory[260];   // 0x550
    char pad654[0x1c];
    bool bPatchBoot;   // 0x670
    bool DLCNewlyInstalled;   // 0x671
    char pad672[0x2];
    unsigned int UnreservedDLCLocationsIndex;   // 0x674
    BSResource::LooseFileLocation* DLCLocations[7];   // 0x678
    char pad6B0[0x30];
};
