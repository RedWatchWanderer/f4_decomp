// NiUVData
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "NiAnimationKey.h"
#include "NiObject.h"

class NiFloatKey;
class NiStream;

class NiUVData : public NiObject
{
public:
    virtual void LinkObject(NiStream& kStream);   // slot 28
    virtual bool RegisterStreamables(NiStream& kStream);   // slot 29

    static NiObject* CreateObject();

protected:
    unsigned int m_uiNumUOffsetKeys;   // 0x10
    char pad14[0x4];
    NiFloatKey* m_pkUOffsetKeys;   // 0x18
    NiAnimationKey::KeyType m_eUOffsetType;   // 0x20
    unsigned int m_uiNumVOffsetKeys;   // 0x24
    NiFloatKey* m_pkVOffsetKeys;   // 0x28
    NiAnimationKey::KeyType m_eVOffsetType;   // 0x30
    unsigned int m_uiNumUTilingKeys;   // 0x34
    NiFloatKey* m_pkUTilingKeys;   // 0x38
    NiAnimationKey::KeyType m_eUTilingType;   // 0x40
    unsigned int m_uiNumVTilingKeys;   // 0x44
    NiFloatKey* m_pkVTilingKeys;   // 0x48
    NiAnimationKey::KeyType m_eVTilingType;   // 0x50
    float m_fLastUOffset;   // 0x54
    float m_fLastVOffset;   // 0x58
    float m_fLastUTiling;   // 0x5C
    float m_fLastVTiling;   // 0x60
    unsigned char m_ucUOffsetSize;   // 0x64
    unsigned char m_ucVOffsetSize;   // 0x65
    unsigned char m_ucUTilingSize;   // 0x66
    unsigned char m_ucVTilingSize;   // 0x67
};
