// QuickContainerStateData
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSFixedString.h"
#include "BSFixedStringCS.h"

enum QuickContainerMode : int;

struct QuickContainerStateData
{
    bool HasPerkButton() const;
    bool IsBasicContainer() const;

    char pad00[0x90];
    BSFixedStringCS AButtonText;   // 0x90
    BSFixedString ContainerName;   // 0x98
    BSFixedStringCS PerkButtonText;   // 0xA0
    int SelectedClipIndex;   // 0xA8
    QuickContainerMode eMode;   // 0xAC
    bool PerkButtonEnabled;   // 0xB0
    bool IsNewContainer;   // 0xB1
    bool AddedDroppedItems;   // 0xB2
    bool IsLocked;   // 0xB3
    bool ButtonAEnabled;   // 0xB4
    bool ButtonXEnabled;   // 0xB5
    bool RefreshContainerSize;   // 0xB6
    bool ContainerActivated;   // 0xB7
};
