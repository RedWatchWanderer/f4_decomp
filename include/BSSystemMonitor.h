// BSSystemMonitor
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: base classes and data members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "BSThread.h"

class BSSystemMonitor
{
public:
    class SocketThread : public BSThread
    {
    public:
        virtual unsigned int ThreadProc();   // slot 1

        BSSystemMonitor* pMonitor;   // 0x50
    };

private:
    void DoSocketThreadProc();
};
