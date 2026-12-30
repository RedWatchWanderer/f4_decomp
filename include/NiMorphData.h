// NiMorphData
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "NiObject.h"

class NiStream;

class NiMorphData : public NiObject
{
public:
    class MorphTarget;

    virtual void LinkObject(NiStream& stream);   // slot 28

protected:
    unsigned int m_uiNumTargets;   // 0x10
    unsigned int m_uiNumVertsPerTarget;   // 0x14
    NiMorphData::MorphTarget* m_aMorphTargets;   // 0x18
    bool m_bRelativeTargets;   // 0x20
    char pad21[0x7];
};
