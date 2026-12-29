// BGSMovableStatic
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: virtual functions and further base classes.
#pragma once
#include "f4_common.h"
#include "TESObjectSTAT.h"

class BGSSoundDescriptorForm;

class BGSMovableStatic : public TESObjectSTAT
{
public:
    BGSSoundDescriptorForm* GetLoopingSound();

protected:
    char padE8[0x30];
    BGSSoundDescriptorForm* pSoundLoop;   // 0x118
    char pad120[0x8];
};
