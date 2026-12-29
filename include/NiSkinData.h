// NiSkinData
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "NiObject.h"
#include "NiTransform.h"

class NiStream;

class NiSkinData : public NiObject
{
public:
    virtual void LinkObject(NiStream& kStream);   // slot 28
    virtual bool RegisterStreamables(NiStream& kStream);   // slot 29

protected:
    NiTransform m_kRootParentToSkin;   // 0x10
    char pad50[0x8];
    unsigned int m_uiBones;   // 0x58
    char pad5C[0x4];
};
