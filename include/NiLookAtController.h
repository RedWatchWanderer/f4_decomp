// NiLookAtController
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "NiTimeController.h"

class NiAVObject;
class NiObject;
class NiUpdateData;

class NiLookAtController : public NiTimeController
{
public:
    virtual void Update(NiUpdateData&);   // slot 42
    virtual bool IsTransformController() const;   // slot 44
protected:
    virtual bool TargetIsRequiredType() const;   // slot 49

public:
    static NiObject* CreateObject();

protected:
    char pad48[0x8];
    NiAVObject* m_pkLookAt;   // 0x50
};
