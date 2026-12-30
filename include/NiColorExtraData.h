// NiColorExtraData
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
#pragma once
#include "f4_common.h"
#include "NiColorA.h"
#include "NiExtraData.h"

class NiObject;
class NiStream;

class NiColorExtraData : public NiExtraData
{
public:
    virtual void LinkObject(NiStream& kStream);   // slot 28
    virtual bool RegisterStreamables(NiStream& kStream);   // slot 29

    static NiObject* CreateObject();

protected:
    NiColorA m_kColorA;   // 0x18
};
