// BSListenSocket
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSFixedString.h"
#include "BSSocket.h"

class BSListenSocket : public BSSocket
{
public:
    void Renew();
protected:
    void Initialize();

    BSFixedString Name;   // 0x10
    unsigned short Port;   // 0x18
    char pad1A[0x2];
    int AcceptTimeoutMs;   // 0x1C
    int SendTimeoutMs;   // 0x20
    int ReceiveTimeoutMs;   // 0x24
};
