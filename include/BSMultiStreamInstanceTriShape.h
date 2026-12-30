// BSMultiStreamInstanceTriShape
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSInstanceTriShape.h"

template <class T0, class T1>
class BSTArray;
class BSTArrayHeapAllocator;

class BSMultiStreamInstanceTriShape : public BSInstanceTriShape
{
public:
    virtual void BeginAddingInstances(unsigned int);   // slot 66
    virtual void AddInstances(unsigned int, unsigned short*);   // slot 67
    virtual void DoneAddingInstances(BSTArray<unsigned int,BSTArrayHeapAllocator>&);   // slot 68
    virtual bool GetIsAddingInstances() const;   // slot 69
    virtual unsigned int AddGroup(unsigned int, unsigned short*, unsigned int, float);   // slot 70
    virtual void RemoveGroup(unsigned int);   // slot 71

protected:
    char pad170[0x18];
    unsigned int uiNumTrianglesPerInstance;   // 0x188
    unsigned int uiMaxInstancesPerGroup;   // 0x18C
    float fMaxFar;   // 0x190
    char pad194[0x4];
    unsigned short* pfInstanceDataBuffer;   // 0x198
    unsigned int uiCurrentGroupInstanceCount;   // 0x1A0
    unsigned int uiCurrentGroupFloatsPerInstance;   // 0x1A4
    unsigned int uiActiveGroupCount;   // 0x1A8
    char pad1AC[0x4];
};
