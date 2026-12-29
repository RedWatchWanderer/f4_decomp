// BSGamepadDevice
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): a virtual function whose types are not declared here; the comment above gives its declaration.
#pragma once
#include "f4_common.h"
#include "BSInputDevice.h"
#include "ThumbstickDirectionHandler.h"

class BSGamepadDevice : public BSInputDevice
{
public:
    virtual void SetVibration(float, float) = 0;   // slot 6
    virtual void SetDirectionRepeatRates(float, float, bool);   // slot 7
    virtual void RestoreDirectionRepeatRates(bool);   // slot 8
    // void SetDeviceLight(const unsigned int (&)[3])
    virtual void slot9();   // slot 9
    virtual void ResetDeviceLight();   // slot 10
    virtual bool IsRemoteController();   // slot 11
protected:
    virtual void NormalizeThumbstickValue(int, int, float&, float&) const;   // slot 12
private:
    virtual void DoEnableListeningMode();   // slot 13
public:
    virtual void Initialize() = 0;   // slot 0
    virtual void Poll(float) = 0;   // slot 1
    virtual void Shutdown() = 0;   // slot 2
    virtual void ClearInputState() = 0;   // slot 5

protected:
    static float FLerp01(float y1, float y2, float value);

    ThumbstickDirectionHandler LTDirectionHandler;   // 0x70
    ThumbstickDirectionHandler RTDirectionHandler;   // 0x8C
    int iForceGamepadID;   // 0xA8
    bool bConnected;   // 0xAC
    bool bListeningForInput;   // 0xAD
    char padAE[0x2];
};
