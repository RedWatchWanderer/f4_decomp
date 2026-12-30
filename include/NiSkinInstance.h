// NiSkinInstance
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "NiObject.h"

class NiAVObject;
class NiTransform;

class NiSkinInstance : public NiObject
{
public:
    NiAVObject* GetRootParent() const;

protected:
    char pad10[0x10];
    NiAVObject* m_pkRootParent;   // 0x20
    NiAVObject** m_ppkBones;   // 0x28
    const NiTransform** m_ppkBoneWorldTransforms;   // 0x30
    unsigned int m_uiFrameID;   // 0x38
    unsigned int m_uiNumMatrices;   // 0x3C
    unsigned int m_uiNumRegisters;   // 0x40
    unsigned int m_uiAllocatedSize;   // 0x44
    void* m_pvBoneMatrices;   // 0x48
    void* m_pvPrevBoneMatrices;   // 0x50
    void* m_pvSkinToWorldWorldToSkinMatrix;   // 0x58
    char pad60[0x38];
};
