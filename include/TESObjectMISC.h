// TESObjectMISC
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: further base classes.
#pragma once
#include "f4_common.h"
#include "TESBoundObject.h"

class TESFile;
enum CHUNK_ID : int;

class TESObjectMISC : public TESBoundObject
{
protected:
    virtual void SaveImpl();   // slot 103
    virtual void LoadImpl(TESFile*, CHUNK_ID);   // slot 104

    char pad68[0xf8];
    unsigned char* pDisplayIndexA;   // 0x160
};
