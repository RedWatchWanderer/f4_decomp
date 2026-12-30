// BGSSaveLoadReferencesMap
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSSpinLock.h"

class BGSReconstructFormsInAllFilesMap;

class BGSSaveLoadReferencesMap
{
public:
    void LoadChangedReference(unsigned int aiRefID, BGSReconstructFormsInAllFilesMap* apReconstructForms);

protected:
    char pad00[0x90];
    BSSpinLock Lock;   // 0x90
};
