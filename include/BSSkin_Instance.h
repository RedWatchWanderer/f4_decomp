// BSSkin::Instance
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSSpinLock.h"
#include "NiObject.h"
#include "NiTransform.h"

class NiAVObject;
class NiPoint3A;

namespace BSSkin {
class Instance : public NiObject
{
public:
    virtual bool IsEqual(NiObject* apObject);   // slot 31

    void SetBoneMatrixCache(void* apvMatrices, unsigned int auiAllocatedSize);
    void SetFrameID(unsigned int auiID);
    void SetPreviousBoneMatrixCache(void* apvMatrices);

protected:
    char pad10[0x38];
    const NiAVObject* pRootParent;   // 0x48
    NiPoint3A* pScaleA;   // 0x50
    BSSpinLock ProcessingBonesLock;   // 0x58
    NiTransform kPivotOriginOffset;   // 0x60
    void* pvBoneMatrices;   // 0xA0
    void* pvPrevBoneMatrices;   // 0xA8
    unsigned int uiNumMatrices;   // 0xB0
    unsigned int uiNumRegisters;   // 0xB4
    unsigned int uiAllocatedSize;   // 0xB8
    unsigned int uiFrameID;   // 0xBC
};
}
