// NiRotData
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "NiAnimationKey.h"
#include "NiObject.h"

class NiRotKey;
class NiStream;

class NiRotData : public NiObject
{
public:
    virtual void LinkObject(NiStream& kStream);   // slot 28
    virtual bool RegisterStreamables(NiStream& kStream);   // slot 29

    static NiObject* CreateObject();

protected:
    unsigned int m_uiNumKeys;   // 0x10
    char pad14[0x4];
    NiRotKey* m_pkKeys;   // 0x18
    NiAnimationKey::KeyType m_eType;   // 0x20
    unsigned char m_ucKeySize;   // 0x24
    char pad25[0x3];
};
