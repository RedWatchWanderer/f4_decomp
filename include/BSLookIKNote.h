// BSLookIKNote
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "BSAnimNote.h"

class NiObject;
class NiStream;

class BSLookIKNote : public BSAnimNote
{
public:
    enum LOOKIK_STATE : int;

    virtual void LinkObject(NiStream& arStream);   // slot 28
    virtual bool RegisterStreamables(NiStream& arStream);   // slot 29

    static NiObject* CreateObject();

protected:
    float fGain;   // 0x18
    BSLookIKNote::LOOKIK_STATE eState;   // 0x1C
};
