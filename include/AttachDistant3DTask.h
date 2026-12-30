// AttachDistant3DTask
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "IOTask.h"

class TESObjectREFR;

class AttachDistant3DTask : public IOTask
{
public:
    virtual void Run();   // slot 2
    virtual void Finish();   // slot 3

private:
    TESObjectREFR* pRef;   // 0x40
    char pad48[0x8];
};
