// BSPositionData
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "NiExtraData.h"

class NiObject;
class NiStream;

class BSPositionData : public NiExtraData
{
public:
    virtual void LinkObject(NiStream& arStream);   // slot 28
    virtual bool RegisterStreamables(NiStream& arStream);   // slot 29
    virtual bool IsEqual(NiObject* apObject);   // slot 31
    virtual bool KeepForExport() const;   // slot 40

    unsigned short* QDataForWrite();
    void* QSkinningDataForWrite();

protected:
    unsigned short* pData;   // 0x18
    unsigned short* pSkinningData;   // 0x20
    unsigned int uiSize;   // 0x28
    unsigned int uiSkinningDataSize;   // 0x2C
    unsigned int uiUsers;   // 0x30
    char pad34[0x4];
};
