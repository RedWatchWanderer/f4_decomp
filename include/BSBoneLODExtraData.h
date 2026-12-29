// BSBoneLODExtraData
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "NiExtraData.h"

class NiObject;
class NiStream;

class BSBoneLODExtraData : public NiExtraData
{
public:
    virtual void LinkObject(NiStream& arStream);   // slot 28
    virtual bool IsEqual(NiObject* apObject);   // slot 31
    virtual bool KeepForExport() const;   // slot 40

    static NiObject* CreateObject();

private:
    char pad18[0x18];
};
