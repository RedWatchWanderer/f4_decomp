// NiFogProperty
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "NiProperty.h"

class NiObject;
class NiStream;

class NiFogProperty : public NiProperty
{
public:
    virtual void LinkObject(NiStream& kStream);   // slot 28
    virtual bool RegisterStreamables(NiStream& kStream);   // slot 29
    virtual int Type() const;   // slot 40

    static NiObject* CreateObject();

protected:
    char pad28[0x4];
    float m_fDepth;   // 0x2C
    char pad30[0x18];
};
