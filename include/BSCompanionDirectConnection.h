// BSCompanionDirectConnection
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSCompanionConnection.h"

template <class T0>
class BSTEventSink;

namespace OnCompanionDisconnected {
struct Event;
}

class BSCompanionDirectConnection : public BSCompanionConnection
{
public:
    virtual bool IsConnected() const;   // slot 1
protected:
    virtual void Disconnect();   // slot 2
public:
    virtual void RegisterOnDisconnect(BSTEventSink<OnCompanionDisconnected::Event>*);   // slot 3
    virtual void UnregisterOnDisconnect(BSTEventSink<OnCompanionDisconnected::Event>*);   // slot 4
protected:
    virtual void SendCore(const unsigned char*, unsigned __int64);   // slot 5
    virtual void ReceiveCore(unsigned char*, unsigned __int64, unsigned __int64&);   // slot 6
    virtual bool RequiresKeepAlive() const;   // slot 7

private:
    char pad98[0x70];
};
