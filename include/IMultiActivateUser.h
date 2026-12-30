// IMultiActivateUser
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: base classes.
// slotN(): keeps the place of a virtual function whose declaration cannot be written yet (see the comment above it). Never call it.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

struct PickRefUpdateEvent;

class IMultiActivateUser
{
public:
    virtual ~IMultiActivateUser();   // slot 0
    virtual void UpdatePickRef(const PickRefUpdateEvent&);   // slot 1
    // void PopulateData(MultiActivateManager::BUTTON_INDEX, MultiActivateManager::ButtonInfo &) = 0
    virtual void slot2() = 0;   // slot 2
    // void OnButtonRelease(MultiActivateManager::BUTTON_INDEX) = 0
    virtual void slot3() = 0;   // slot 3

private:
    char pad08[0x8];
};
