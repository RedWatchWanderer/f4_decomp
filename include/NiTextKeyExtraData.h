// NiTextKeyExtraData
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "NiExtraData.h"

class NiObject;
class NiStream;
class NiTextKey;

class NiTextKeyExtraData : public NiExtraData
{
public:
    virtual void LinkObject(NiStream& stream);   // slot 28
    virtual bool KeepForExporterOnly() const;   // slot 41

    static NiObject* CreateObject();

protected:
    unsigned int m_uiNumKeys;   // 0x18
    char pad1C[0x4];
    NiTextKey* m_pKeys;   // 0x20
};
