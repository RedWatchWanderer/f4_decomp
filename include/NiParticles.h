// NiParticles
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSGeometry.h"

class NiObject;
class NiStream;

class NiParticles : public BSGeometry
{
public:
    virtual NiParticles* IsParticlesGeom();   // slot 17
    virtual void LoadBinary(NiStream& stream);   // slot 27
    virtual void LinkObject(NiStream& stream);   // slot 28
    virtual bool RegisterStreamables(NiStream& stream);   // slot 29
    virtual void SaveBinary(NiStream& stream);   // slot 30
    virtual bool IsEqual(NiObject* pObject);   // slot 31

protected:
    char pad160[0x8];
    unsigned short sFarFadeBegin;   // 0x168
    unsigned short sFarFadeEnd;   // 0x16A
    unsigned short sNearFadeBegin;   // 0x16C
    unsigned short sNearFadeEnd;   // 0x16E
};
