// DestructibleObjectData
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

template <class T0, class T1>
class BSTArray;
class BSTArrayHeapAllocator;
template <class T0, class T1>
struct BSTTuple;
class DestructibleObjectStage;
class TESForm;

namespace BGSTypedFormValuePair {
union SharedVal;
}

class DestructibleObjectData
{
public:
    unsigned int iHealth;   // 0x0
    unsigned char cNumStages;   // 0x4
    unsigned char cFlags;   // 0x5
    char pad06[0x2];
    DestructibleObjectStage** pStagesArray;   // 0x8
    BSTArray<BSTTuple<TESForm*,BGSTypedFormValuePair::SharedVal>,BSTArrayHeapAllocator>* pDamageTypesA;   // 0x10
    volatile int iReplacementModelRefCount;   // 0x18
    char pad1C[0xc];
};
