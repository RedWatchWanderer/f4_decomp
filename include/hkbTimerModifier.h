// hkbTimerModifier
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "hkbModifier.h"

class hkClass;
class hkbContext;

class hkbTimerModifier : public hkbModifier
{
public:
    virtual void activate(const hkbContext& context);   // slot 7

    static const hkClass& staticClass();

    float m_alarmTimeSeconds;   // 0x58
    char pad5C[0x14];
protected:
    float m_secondsElapsed;   // 0x70
    char pad74[0x4];
};
