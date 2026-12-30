// BSDynamicTriShape
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSSpinLock.h"
#include "BSTriShape.h"

class NiObject;
class NiStream;

class BSDynamicTriShape : public BSTriShape
{
public:
    virtual BSDynamicTriShape* IsDynamicTriShape();   // slot 11
    virtual void LinkObject(NiStream& kStream);   // slot 28
    virtual bool RegisterStreamables(NiStream& kStream);   // slot 29
    virtual bool IsEqual(NiObject* pkObject);   // slot 31

    void* LockDynamicData();
    const void* LockDynamicDataForRead();
    unsigned int QDynamicDataSize() const;

protected:
    unsigned int uiDynamicDataSize;   // 0x170
    unsigned int uiFrameCount;   // 0x174
    BSSpinLock DynamicDataAccessSpinLock;   // 0x178
    void* pDynamicData;   // 0x180
    char pad188[0x28];
};
