// BSAnimNote
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "NiObject.h"

class NiStream;
class NiTextKey;

class BSAnimNote : public NiObject
{
public:
    virtual bool ParseTextKey(const NiTextKey*);   // slot 40
    virtual void LinkObject(NiStream& arStream);   // slot 28
    virtual bool RegisterStreamables(NiStream& arStream);   // slot 29

protected:
    char pad10[0x4];
    float fTime;   // 0x14
};
