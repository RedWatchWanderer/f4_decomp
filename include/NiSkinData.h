// NiSkinData
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "NiObject.h"
#include "NiTransform.h"

class NiStream;

class NiSkinData : public NiObject
{
public:
    class BoneData;

    virtual void LinkObject(NiStream& kStream);   // slot 28
    virtual bool RegisterStreamables(NiStream& kStream);   // slot 29

protected:
    NiTransform m_kRootParentToSkin;   // 0x10
    NiSkinData::BoneData* m_pkBoneData;   // 0x50
    unsigned int m_uiBones;   // 0x58
    char pad5C[0x4];
};
