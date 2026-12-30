// BSJobs::JobListLocal
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSFixedString.h"

class BSEventFlag;
template <class T>
class BSTAtomicValue;

namespace BSJobs {
class JobListLocal
{
public:
    bool TryWait();
private:
    static void Nop(void*);

    char pad00[0x60];
    BSFixedString Name;   // 0x60
    char pad68[0x40];
    BSTAtomicValue<__int64>* lpWaitForGuard;   // 0xA8
    BSEventFlag* pEventFlag;   // 0xB0
    unsigned int NumSyncs;   // 0xB8
    unsigned int LastSignalJob;   // 0xBC
    unsigned int CurrentDoneGuard;   // 0xC0
public:
    unsigned int UsedThreads;   // 0xC4, private in the original
    unsigned int Flags;   // 0xC8, private in the original
    unsigned char OverallPriority;   // 0xCC, private in the original
    char padCD[0x3];
};
}
