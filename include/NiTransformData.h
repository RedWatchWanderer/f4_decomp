// NiTransformData
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "NiObject.h"

class NiFloatKey;
class NiPosKey;
class NiRotKey;
class NiStream;

class NiTransformData : public NiObject
{
public:
    virtual void LinkObject(NiStream& stream);   // slot 28
    virtual bool RegisterStreamables(NiStream& stream);   // slot 29

protected:
    unsigned short m_usNumRotKeys;   // 0x10
    unsigned short m_usNumPosKeys;   // 0x12
    unsigned short m_usNumScaleKeys;   // 0x14
    char pad16[0xe];
    unsigned char m_ucRotSize;   // 0x24
    unsigned char m_ucPosSize;   // 0x25
    unsigned char m_ucScaleSize;   // 0x26
    char pad27[0x1];
    NiRotKey* m_pkRotKeys;   // 0x28
    NiPosKey* m_pkPosKeys;   // 0x30
    NiFloatKey* m_pkScaleKeys;   // 0x38
};
