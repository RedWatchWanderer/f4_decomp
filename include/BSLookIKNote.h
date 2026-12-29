// BSLookIKNote
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "BSAnimNote.h"

class NiObject;
class NiStream;

class BSLookIKNote : public BSAnimNote
{
public:
    virtual void LinkObject(NiStream& arStream);   // slot 28
    virtual bool RegisterStreamables(NiStream& arStream);   // slot 29

    static NiObject* CreateObject();

protected:
    float fGain;   // 0x18
    char pad1C[0x4];
};
