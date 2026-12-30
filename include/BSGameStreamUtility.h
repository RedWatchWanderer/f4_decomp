// BSGameStreamUtility
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

class BSGameStreamUtility
{
public:
    virtual ~BSGameStreamUtility();   // slot 0
    virtual bool IsChunkInstalled(unsigned int aChunkId);   // slot 1
protected:
    virtual void doInitialize(bool, bool, unsigned int, unsigned int, unsigned int, bool, bool);   // slot 2
    virtual void doDestroy();   // slot 3
    virtual float doGetInstallProgress();   // slot 4
    virtual bool doGetAllGameDataAvailable();   // slot 5

    bool EmulationMode;   // 0x8
    bool SkipStreamInstall;   // 0x9
    bool HighPriorityInstallation;   // 0xA
    char pad0B[0x1];
    unsigned int FirstChunkId;   // 0xC
    unsigned int LastChunkId;   // 0x10
    char pad14[0x4];
};
