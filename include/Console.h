// Console
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: virtual functions, base classes and data members.
#pragma once
#include "f4_common.h"

class TESQuest;

class Console
{
public:
    static TESQuest* QScopeQuest();
    static void SetScopeQuest(TESQuest* apQuest);
    static void ToggleOpenConsoleToggles();
};
