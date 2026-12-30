// BSCacheDriveSystemUtility
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

enum CACHEDRIVE_STATUS : int;

class BSCacheDriveSystemUtility
{
public:
    virtual ~BSCacheDriveSystemUtility();   // slot 0
private:
    virtual void DoInitialize();   // slot 1
    virtual void DoDestroy();   // slot 2
    virtual void DoFlush();   // slot 3

protected:
    const char** pcPartitionPrefixesA;   // 0x8
    unsigned int uiNumPartitions;   // 0x10
    volatile CACHEDRIVE_STATUS eCacheDriveStatus_;   // 0x14
    bool bIsActive;   // 0x18
    bool bClearOnInit;   // 0x19
    char pad1A[0x6];
};
