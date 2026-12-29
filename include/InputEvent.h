// InputEvent
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"

class BSFixedString;
enum INPUT_DEVICE : int;
enum INPUT_EVENT_TYPE : int;

class InputEvent
{
public:
    virtual ~InputEvent();   // slot 0
    virtual bool HasIDCode() const;   // slot 1
    virtual const BSFixedString& QUserEvent() const;   // slot 2

protected:
    INPUT_DEVICE eDevice;   // 0x8
    int _DeviceID;   // 0xC
    INPUT_EVENT_TYPE eEventType;   // 0x10
    char pad14[0x4];
    InputEvent* pNext;   // 0x18
    unsigned int uiTimeCode;   // 0x20
    char pad24[0x4];
};
