// BSTaskJobber
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: virtual functions and data members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"

class BSTaskJobber
{
public:
    class Task
    {
    public:
        virtual ~Task();   // slot 0
    private:
        virtual void Process() = 0;   // slot 1

    public:
        void TaskYield();

    private:
        BSTaskJobber::Task* pNext;   // 0x8
        BSTaskJobber* pOwner;   // 0x10
    };

    void YieldTask(BSTaskJobber::Task* apTask);
};
