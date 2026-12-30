// BSSystemUtility
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): keeps the place of a virtual function whose declaration cannot be written yet (see the comment above it). Never call it.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "MemoryManager.h"

class BSInputDevice;
enum SYSUTIL_REGION : int;

class BSSystemUtility
{
public:
    virtual ~BSSystemUtility();   // slot 0
    virtual void GetAuthenticationInfo(char*& astrAuthID, unsigned __int64& aAuthIDSize);   // slot 1
    virtual bool QHardwareDipSwitch(unsigned int);   // slot 2
private:
    virtual void DoInitialize(const char*, const char*, unsigned int, bool, bool);   // slot 3
    virtual void DoDestroy();   // slot 4
    virtual void DoUpdate();   // slot 5
    virtual bool DoGetUserSignedIn() const;   // slot 6
    virtual void DoGetUserName(char* apBuffer, unsigned __int64 auiBufferSize) const;   // slot 7
    virtual bool DoGetUserIcon(MemoryManager::AutoScrapBuffer&, int&, int&) const;   // slot 8
    virtual void DoDisplaySelectUserDialog();   // slot 9
    virtual void DoDisplayNoUserWarningDialog();   // slot 10
    // void DoDisplaySelectUserDialogAsync(void (*)(bool))
    virtual void slot11();   // slot 11
    virtual void DoDisplayMarketplaceDialog(unsigned int);   // slot 12
    virtual bool DoGetAdditionalContentIsOwned(unsigned int) const;   // slot 13
    virtual bool DoGetAdditionalContentIsInstalled(unsigned int) const;   // slot 14
    virtual bool DoGetAdditionalContentIsAvailable(unsigned int) const;   // slot 15
    virtual bool DoGetAdditionalContentIsDownloaded(unsigned int) const;   // slot 16
    virtual bool DoDeleteAdditionalContent(unsigned int);   // slot 17
    virtual const char* DoGetAdditionalContentDataPrefix(unsigned int) const;   // slot 18
    virtual void DoRequireMinimumProcessorResources(bool);   // slot 19
    virtual bool DoSetUserFromController(BSInputDevice*);   // slot 20
    virtual void DoResumeDeferredSignOut();   // slot 21
    virtual void DoAuthenticateUser();   // slot 22

protected:
    char cTitle[128];   // 0x8
    const void* pTitleNetworkId;   // 0x88
    const void* pTitleNetworkSignature;   // 0x90
    char pad98[0x18];
    unsigned int MainThreadID;   // 0xB0
    bool bVisible;   // 0xB4
    char padB5[0x3];
    SYSUTIL_REGION eRegion;   // 0xB8
    bool bLostFocus;   // 0xBC
    bool bExitApp;   // 0xBD
    char padBE[0x22];
private:
    int iRequireMinimumProcessor;   // 0xE0
    bool UserEngaged;   // 0xE4
protected:
    bool DLCNewlyInstalled;   // 0xE5
    char padE6[0x2];
};
