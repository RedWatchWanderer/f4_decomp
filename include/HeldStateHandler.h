// HeldStateHandler
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "PlayerInputHandler.h"

class ButtonEvent;

class HeldStateHandler : public PlayerInputHandler
{
public:
    virtual void UpdateHeldStateActive(const ButtonEvent* apEvent);   // slot 10
    virtual void SetHeldStateActive(bool abFlag);   // slot 11

    void SetTriggerForceRelease(bool abProcRelease);

protected:
    bool bHeldStateActive;   // 0x20
    bool bTriggerReleaseEvent;   // 0x21
    char pad22[0x6];
};
