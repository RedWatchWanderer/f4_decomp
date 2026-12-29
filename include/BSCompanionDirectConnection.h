// BSCompanionDirectConnection
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): a virtual function whose types are not declared here; the comment above gives its declaration.
#pragma once
#include "f4_common.h"
#include "BSCompanionConnection.h"

class BSCompanionDirectConnection : public BSCompanionConnection
{
public:
    virtual bool IsConnected() const;   // slot 1
protected:
    virtual void Disconnect();   // slot 2
public:
    // void RegisterOnDisconnect(BSTEventSink<OnCompanionDisconnected::Event> *)
    virtual void slot3();   // slot 3
    // void UnregisterOnDisconnect(BSTEventSink<OnCompanionDisconnected::Event> *)
    virtual void slot4();   // slot 4
protected:
    virtual void SendCore(const unsigned char*, unsigned __int64);   // slot 5
    virtual void ReceiveCore(unsigned char*, unsigned __int64, unsigned __int64&);   // slot 6
    virtual bool RequiresKeepAlive() const;   // slot 7

private:
    char pad98[0x70];
};
