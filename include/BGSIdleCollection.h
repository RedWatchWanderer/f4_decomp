// BGSIdleCollection
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BaseFormComponent.h"

class TESIdleForm;

class BGSIdleCollection : public BaseFormComponent
{
public:
    virtual void InitializeDataComponent();   // slot 2
    virtual void ClearDataComponent();   // slot 3

    bool GetNoSandboxAllowed() const;
    float QTimerCheckForIdle() const;

protected:
    unsigned char cIdleFlags;   // 0x8
    unsigned char cIdleCount;   // 0x9
    char pad0A[0x6];
    TESIdleForm** pIdleArray;   // 0x10
    float fTimerCheckForIdle;   // 0x18
    char pad1C[0x4];
};
