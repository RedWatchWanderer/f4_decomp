// BSInstanceTriShape
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
#pragma once
#include "f4_common.h"
#include "BSTriShape.h"

template <class T0, class T1>
class BSTArray;
class BSTArrayHeapAllocator;

class BSInstanceTriShape : public BSTriShape
{
public:
    virtual void BeginAddingInstances(unsigned int) = 0;   // slot 66
    virtual void AddInstances(unsigned int, unsigned short*) = 0;   // slot 67
    virtual void DoneAddingInstances(BSTArray<unsigned int,BSTArrayHeapAllocator>&) = 0;   // slot 68
    virtual bool GetIsAddingInstances() const = 0;   // slot 69
    virtual unsigned int AddGroup(unsigned int, unsigned short*, unsigned int, float) = 0;   // slot 70
    virtual void RemoveGroup(unsigned int) = 0;   // slot 71
};
