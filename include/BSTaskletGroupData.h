// BSTaskletGroupData
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

class BSTaskletGroupData
{
public:
    virtual ~BSTaskletGroupData();   // slot 0
private:
    virtual void WaitForCompletion(bool) = 0;   // slot 1
    virtual void Cancel() = 0;   // slot 2
    virtual void ForceProcess(float) = 0;   // slot 3
    virtual void SetMaxConcurrent(unsigned int);   // slot 4

protected:
    bool bComplete;   // 0x8
    char pad09[0x7];
};
