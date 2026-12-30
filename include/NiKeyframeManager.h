// NiKeyframeManager
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "NiTimeController.h"

class NiObject;
class NiStream;
class NiUpdateData;

class NiKeyframeManager : public NiTimeController
{
public:
    virtual bool RegisterStreamables(NiStream& kStream);   // slot 29
    virtual void SaveBinary(NiStream& kStream);   // slot 30
    virtual bool IsEqual(NiObject* pkObject);   // slot 31
protected:
    virtual void Update(NiUpdateData&);   // slot 42
    virtual bool TargetIsRequiredType() const;   // slot 49

public:
    static NiObject* CreateObject();

private:
    char pad48[0x28];
};
