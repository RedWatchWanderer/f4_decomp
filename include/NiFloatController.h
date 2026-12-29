// NiFloatController
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "NiTimeController.h"

class NiObject;
class NiStream;
class NiUpdateData;

class NiFloatController : public NiTimeController
{
public:
    virtual void LoadBinary(NiStream& stream);   // slot 27
    virtual void LinkObject(NiStream& stream);   // slot 28
    virtual bool RegisterStreamables(NiStream& stream);   // slot 29
    virtual void SaveBinary(NiStream& stream);   // slot 30
    virtual bool IsEqual(NiObject* pObject);   // slot 31
    virtual void Update(NiUpdateData&) = 0;   // slot 42

protected:
    unsigned int m_uiLastIdx;   // 0x48
    char pad4C[0xc];
};
