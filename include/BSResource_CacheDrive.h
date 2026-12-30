// BSResource::CacheDrive
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: virtual functions, base classes and data members; Task: base classes.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "BSFixedString.h"
#include "BSResource_ICacheDriveOp.h"

namespace BSResource {
class Location;
class LooseFileLocation;
}

namespace BSResource {
class CacheDrive
{
public:
    class Op : public BSResource::ICacheDriveOp
    {
    private:
        virtual void OnValid(CacheDrive&);   // slot 1
        virtual void OnInit(CacheDrive&);   // slot 2
        virtual void OnPacketWrite(CacheDrive&, unsigned __int64);   // slot 3
        virtual void OnComplete(CacheDrive&);   // slot 4
        virtual void OnError(CacheDrive&);   // slot 5

        unsigned __int64 uiFileSize;   // 0x10
        BSFixedString Path;   // 0x18
        char pad20[0x10];
        BSResource::Location* pSourceLocation;   // 0x30
        BSResource::LooseFileLocation* pDestLocation;   // 0x38
        unsigned int uiPriority;   // 0x40
        char pad44[0x4];
    };

    class Task
    {
    public:
        virtual ~Task();   // slot 0
        virtual void OnBeginInitial(unsigned int, volatile unsigned int*);   // slot 1
    private:
        virtual void OnAccumulateTotalsComplete();   // slot 2
        virtual void OnValidateFilesComplete(unsigned __int64);   // slot 3
        virtual void OnValidateSpaceComplete();   // slot 4
        virtual void OnUpdateTotalProcessed(unsigned __int64);   // slot 5
        virtual void OnBeginCaching();   // slot 6
        virtual void OnInitialCachingComplete();   // slot 7

        char pad08[0x20];
        const char* pCleanFilesList;   // 0x28
        unsigned int uiMaximumPacketAlign;   // 0x30
        unsigned int uiMaximumBufferSize;   // 0x34
        bool bCancel;   // 0x38
        bool bInitialCachingCompleted;   // 0x39
        char pad3A[0x6];
    };

    void FlushCache();
    static void Message(const char* apLogMessage);
    static void VMessage(const char*, ...);
private:
    bool GetShouldValidate(unsigned __int64);
    void PostValidate(unsigned __int64);
    static bool SetupDrive(bool);
};
}
