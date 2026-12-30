// TESFileArray
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: base classes.
#pragma once
#include "f4_common.h"

class TESFile;

class TESFileArray
{
protected:
    static const TESFileArray* AddNew(TESFile* apFile);
private:
    static const TESFileArray* GetOrCreate(TESFile* const* appFileA, unsigned int auiSize);
};
