// BSFaceGenPendingHeadData
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "QueuedFile.h"

class TESNPC;

class BSFaceGenPendingHeadData : public QueuedFile
{
private:
    virtual bool TryCompleteTask();   // slot 9

protected:
    bool UpdateLoadState();

private:
    TESNPC* pNPC;   // 0x60
    char pad68[0x18];
    bool bChargen;   // 0x80
    bool bPrepareForShaders;   // 0x81
    bool bCreated;   // 0x82
    bool bCustomizationPending;   // 0x83
    bool bForceBake;   // 0x84
    bool bUpdateBodyTint;   // 0x85
    char pad86[0x2];
};
