// NiUVData
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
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
    char pad20[0x4];
    unsigned int m_uiNumVOffsetKeys;   // 0x24
    NiFloatKey* m_pkVOffsetKeys;   // 0x28
    char pad30[0x4];
    unsigned int m_uiNumUTilingKeys;   // 0x34
    NiFloatKey* m_pkUTilingKeys;   // 0x38
    char pad40[0x4];
    unsigned int m_uiNumVTilingKeys;   // 0x44
    NiFloatKey* m_pkVTilingKeys;   // 0x48
    char pad50[0x4];
    float m_fLastUOffset;   // 0x54
    float m_fLastVOffset;   // 0x58
    float m_fLastUTiling;   // 0x5C
    float m_fLastVTiling;   // 0x60
    unsigned char m_ucUOffsetSize;   // 0x64
    unsigned char m_ucVOffsetSize;   // 0x65
    unsigned char m_ucUTilingSize;   // 0x66
    unsigned char m_ucVTilingSize;   // 0x67
};
