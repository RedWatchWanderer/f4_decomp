// NiIntegersExtraData
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "NiExtraData.h"

class NiCloningProcess;
class NiObject;
class NiStream;

class NiIntegersExtraData : public NiExtraData
{
public:
    virtual void LoadBinary(NiStream& kStream);   // slot 27
    virtual void LinkObject(NiStream& kStream);   // slot 28
    virtual bool RegisterStreamables(NiStream& kStream);   // slot 29
    virtual void SaveBinary(NiStream& kStream);   // slot 30
    virtual bool IsEqual(NiObject* pObject);   // slot 31

    void CopyMembers(NiIntegersExtraData* pDest, NiCloningProcess& kCloning);

protected:
    unsigned int m_uiSize;   // 0x18
    char pad1C[0x4];
    int* m_piValue;   // 0x20
};
