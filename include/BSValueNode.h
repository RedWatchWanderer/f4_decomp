// BSValueNode
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSNiNode.h"

class NiObject;
class NiStream;

class BSValueNode : public BSNiNode
{
public:
    virtual bool ParseNameForValue();   // slot 67
    virtual void LinkObject(NiStream& arStream);   // slot 28
    virtual bool RegisterStreamables(NiStream& arStream);   // slot 29

    static NiObject* CreateObject();
    void SetValue(int aiVal);

protected:
    char pad140[0x4];
    int iValue;   // 0x144
    char pad148[0x8];
};
