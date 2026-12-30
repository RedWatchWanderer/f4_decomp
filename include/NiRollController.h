// NiRollController
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
#pragma once
#include "f4_common.h"
#include "NiFloatController.h"

class NiObject;
class NiStream;
class NiUpdateData;

class NiRollController : public NiFloatController
{
public:
    virtual void LoadBinary(NiStream& stream);   // slot 27
    virtual void LinkObject(NiStream& stream);   // slot 28
    virtual bool RegisterStreamables(NiStream& stream);   // slot 29
    virtual void SaveBinary(NiStream& stream);   // slot 30
    virtual bool IsEqual(NiObject* pObject);   // slot 31
    virtual void Update(NiUpdateData&);   // slot 42
    virtual bool IsTransformController() const;   // slot 44
protected:
    virtual bool TargetIsRequiredType() const;   // slot 49

public:
    static NiObject* CreateObject();
};
