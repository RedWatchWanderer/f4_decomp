// BSSocket
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"

class BSSocketError;

class BSSocket
{
public:
    virtual BSSocketError Send(const unsigned char*, unsigned __int64);   // slot 0
    virtual BSSocketError Receive(unsigned char*, unsigned __int64, unsigned __int64&);   // slot 1
protected:
    virtual void DoDisconnect();   // slot 2
    virtual void DoClose();   // slot 3

public:
    void Close();
    void Disconnect();

protected:
    unsigned __int64 Socket;   // 0x8
};
