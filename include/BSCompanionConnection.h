// BSCompanionConnection
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): a virtual function whose types are not declared here; the comment above gives its declaration.
#pragma once
#include "f4_common.h"
#include "BSPrecisionTimer.h"
#include "BSSpinLock.h"

class BSCompanionConnection
{
public:
    virtual ~BSCompanionConnection();   // slot 0
    virtual bool IsConnected() const = 0;   // slot 1
    virtual void Disconnect() = 0;   // slot 2
    // void RegisterOnDisconnect(BSTEventSink<OnCompanionDisconnected::Event> *) = 0
    virtual void slot3() = 0;   // slot 3
    // void UnregisterOnDisconnect(BSTEventSink<OnCompanionDisconnected::Event> *) = 0
    virtual void slot4() = 0;   // slot 4
protected:
    virtual void SendCore(const unsigned char*, unsigned __int64) = 0;   // slot 5
    virtual void ReceiveCore(unsigned char*, unsigned __int64, unsigned __int64&) = 0;   // slot 6
    virtual bool RequiresKeepAlive() const = 0;   // slot 7

private:
    BSPrecisionTimer KeepAliveReceiveTimer;   // 0x8
    BSSpinLock SendQueueLock;   // 0x18
    char pad20[0x8];
    BSSpinLock ReceptionQueueLock;   // 0x28
    char pad30[0x10];
    unsigned char* pSendMessageHeader;   // 0x40
    char pad48[0x50];
};
