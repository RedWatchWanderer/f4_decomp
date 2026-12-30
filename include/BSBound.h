// BSBound
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
#pragma once
#include "f4_common.h"
#include "NiExtraData.h"
#include "NiPoint3.h"

class NiObject;
class NiStream;

class BSBound : public NiExtraData
{
public:
    virtual void LinkObject(NiStream& arStream);   // slot 28
    virtual bool RegisterStreamables(NiStream& arStream);   // slot 29
    virtual bool KeepForExport() const;   // slot 40

    static NiObject* CreateObject();

protected:
    NiPoint3 Center;   // 0x18
    NiPoint3 Extents;   // 0x24
};
