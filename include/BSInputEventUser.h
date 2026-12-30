// BSInputEventUser
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

class ButtonEvent;
class CharacterEvent;
class CursorMoveEvent;
class DeviceConnectEvent;
class InputEvent;
class KinectEvent;
class MouseMoveEvent;
class ThumbstickEvent;

class BSInputEventUser
{
public:
    virtual ~BSInputEventUser();   // slot 0
    virtual bool ShouldHandleEvent(const InputEvent*);   // slot 1
    virtual void HandleEvent(const ButtonEvent*);   // slot 8
    virtual void HandleEvent(const CharacterEvent*);   // slot 7
    virtual void HandleEvent(const MouseMoveEvent*);   // slot 6
    virtual void HandleEvent(const CursorMoveEvent*);   // slot 5
    virtual void HandleEvent(const ThumbstickEvent*);   // slot 4
    virtual void HandleEvent(const DeviceConnectEvent*);   // slot 3
    virtual void HandleEvent(const KinectEvent*);   // slot 2

    void SetInputEventHandlingEnabled(bool abEnabled);

protected:
    bool InputEventHandlingEnabled;   // 0x8
    char pad09[0x7];
};
