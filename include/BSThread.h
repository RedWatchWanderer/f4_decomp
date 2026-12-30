// BSThread
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"

class BSThread
{
public:
    enum StackSize : int;

    virtual ~BSThread();   // slot 0
    virtual unsigned int ThreadProc();   // slot 1

    void Close();
    bool Initialize(BSThread::StackSize aeStackSize, const char* apName);
    void SetName(const char* apName);
    void SetThreadPriority(int aiPriority);
    void SetThreadProcessor(unsigned int);

protected:
    char pad08[0x28];
    void* m_ThreadHandle;   // 0x30
    void* m_ParentHandle;   // 0x38
    unsigned int m_ThreadID;   // 0x40
    unsigned int m_ParentID;   // 0x44
    volatile bool bThreadIsActive;   // 0x48
    char pad49[0x7];
};
