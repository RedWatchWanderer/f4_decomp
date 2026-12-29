// ProcessLists
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: virtual functions, base classes and data members.
#pragma once
#include "f4_common.h"

class BGSLoadGameBuffer;

class ProcessLists
{
public:
    void CalculateAliveActorList();
    void CleanUpHandleListsAndMaps();
    float GetSystemTimeClock();
    void InitLoadGame(BGSLoadGameBuffer*);
    void PrintActorsInDialog();
};
