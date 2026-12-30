// BSDynamicLines
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSLines.h"
#include "BSSpinLock.h"

class NiObject;
class NiStream;

class BSDynamicLines : public BSLines
{
public:
    virtual void LinkObject(NiStream& kStream);   // slot 28
    virtual bool RegisterStreamables(NiStream& kStream);   // slot 29
    virtual bool IsEqual(NiObject* pkObject);   // slot 31

protected:
    unsigned int uiDynamicDataSize;   // 0x170
    BSSpinLock DynamicDataAccessSpinLock;   // 0x174
    char pad17C[0x4];
    void* pDynamicData;   // 0x180
    char pad188[0x8];
};
