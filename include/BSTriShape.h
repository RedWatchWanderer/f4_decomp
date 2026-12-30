// BSTriShape
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSGeometry.h"

class NiObject;
class NiStream;

class BSTriShape : public BSGeometry
{
public:
    virtual BSTriShape* IsTriShape();   // slot 10
    virtual void LinkObject(NiStream& kStream);   // slot 28
    virtual bool RegisterStreamables(NiStream& kStream);   // slot 29
    virtual bool IsEqual(NiObject* pkObject);   // slot 31

    unsigned int TriangleCount;   // 0x160, protected in the original
    unsigned short VertexCount;   // 0x164, protected in the original
    char pad166[0xa];
};
