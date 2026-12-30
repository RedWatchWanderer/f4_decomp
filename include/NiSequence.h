// NiSequence
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "NiObject.h"

class NiStream;

class NiSequence : public NiObject
{
public:
    virtual bool RegisterStreamables(NiStream& kStream);   // slot 29
    virtual void SaveBinary(NiStream& kStream);   // slot 30
    virtual bool IsEqual(NiObject* pkObject);   // slot 31

protected:
    char* m_pcName;   // 0x10
    char pad18[0x38];
    unsigned int m_uiTextKeyReference;   // 0x50
    char pad54[0x4];
};
