// BSClothExtraData
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "NiExtraData.h"

class NiObject;
class NiStream;

class BSClothExtraData : public NiExtraData
{
public:
    virtual void LinkObject(NiStream& arStream);   // slot 28
    virtual bool RegisterStreamables(NiStream& arStream);   // slot 29
    virtual bool IsEqual(NiObject* pObject);   // slot 31
    virtual bool KeepForExport() const;   // slot 40

    static NiObject* CreateObject();

private:
    char pad18[0x68];
};
