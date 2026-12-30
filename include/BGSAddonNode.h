// BGSAddonNode
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides and further base classes.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSNonReentrantSpinLock.h"
#include "TESBoundObject.h"

class BGSSoundDescriptorForm;
class TESObjectLIGH;

class BGSAddonNode : public TESBoundObject
{
public:
    unsigned int GetIndex() const;
    BGSSoundDescriptorForm* GetSound() const;

protected:
    char pad68[0x40];
    unsigned int iIndex;   // 0xA8
    char padAC[0x4];
    BGSSoundDescriptorForm* pSound;   // 0xB0
    TESObjectLIGH* pLight;   // 0xB8
    char padC0[0x4];
    BSNonReentrantSpinLock MasterParticleLock;   // 0xC4
};
