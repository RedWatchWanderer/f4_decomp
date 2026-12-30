// NiLight
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "NiAVObject.h"
#include "NiBound.h"

class NiObject;
class NiStream;

class NiLight : public NiAVObject
{
public:
    virtual NiLight* IsLight();   // slot 20
    virtual void LoadBinary(NiStream& stream);   // slot 27
    virtual void LinkObject(NiStream& stream);   // slot 28
    virtual bool RegisterStreamables(NiStream& stream);   // slot 29
    virtual void SaveBinary(NiStream& stream);   // slot 30
    virtual bool IsEqual(NiObject* pObject);   // slot 31

protected:
    char pad120[0x24];
    float m_fDimmer;   // 0x144
    char pad148[0x8];
    NiBound ModelBound;   // 0x150
    void* m_pvRendererData;   // 0x160
    char pad168[0x8];
};
