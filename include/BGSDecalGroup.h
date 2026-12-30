// BGSDecalGroup
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: data members.
#pragma once
#include "f4_common.h"

class BGSLoadGameBuffer;
class BGSSaveGameBuffer;

class BGSDecalGroup
{
public:
    void LoadDecalGroup(BGSLoadGameBuffer* apLoadGameBuffer);
    void SaveDecalGroup(BGSSaveGameBuffer* apSaveGameBuffer);
};
