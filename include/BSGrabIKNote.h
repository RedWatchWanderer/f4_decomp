// BSGrabIKNote
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "BSAnimNote.h"

class NiObject;
class NiStream;

class BSGrabIKNote : public BSAnimNote
{
public:
    enum GRABIK_ARM : int;
    enum GRABIK_STATE : int;

    virtual void LinkObject(NiStream& arStream);   // slot 28
    virtual bool RegisterStreamables(NiStream& arStream);   // slot 29

    static NiObject* CreateObject();

protected:
    BSGrabIKNote::GRABIK_ARM eArm;   // 0x18
    float fGain;   // 0x1C
    BSGrabIKNote::GRABIK_STATE eState;   // 0x20
    char pad24[0x4];
};
