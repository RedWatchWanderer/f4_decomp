// AddCellGrassTask
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "QueuedFile.h"

class TESObjectCELL;

class AddCellGrassTask : public QueuedFile
{
public:
    virtual void Finish();   // slot 3
    virtual void PostProcess();   // slot 6

protected:
    TESObjectCELL& rCell;   // 0x60
    int x;   // 0x68
    int y;   // 0x6C
    bool bCancel;   // 0x70
    char pad71[0x7];
};
