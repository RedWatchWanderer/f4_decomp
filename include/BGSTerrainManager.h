// BGSTerrainManager
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: data members.
#pragma once
#include "f4_common.h"

class TESObjectCELL;
class TESObjectREFR;

class BGSTerrainManager
{
public:
    void UpdateTreeLOD(TESObjectCELL* apUpdateCell);
    void UpdateTreeLOD(TESObjectREFR* apTreeRef);
};
