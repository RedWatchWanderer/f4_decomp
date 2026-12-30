// TESObjectMISC
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides and further base classes.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "TESBoundObject.h"

template <class T0, class T1>
class BSTArray;
class BSTArrayHeapAllocator;
template <class T0, class T1>
struct BSTTuple;
class TESFile;
class TESForm;
enum CHUNK_ID : int;

namespace BGSTypedFormValuePair {
union SharedVal;
}

class TESObjectMISC : public TESBoundObject
{
protected:
    virtual void SaveImpl();   // slot 103
    virtual void LoadImpl(TESFile*, CHUNK_ID);   // slot 104

    char pad68[0xf0];
    BSTArray<BSTTuple<TESForm*,BGSTypedFormValuePair::SharedVal>,BSTArrayHeapAllocator>* pComponentDataA;   // 0x158
    unsigned char* pDisplayIndexA;   // 0x160
};
