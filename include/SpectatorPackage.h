// SpectatorPackage
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "NiPoint3.h"
#include "TESPackage.h"

class SpectatorPackage : public TESPackage
{
public:
    float GetEventRadius() const;

private:
    unsigned __int64 iLastPathRequestTime;   // 0xC8
    float fTimer;   // 0xD0
    float fConversationTimer;   // 0xD4
    float fEventRadius;   // 0xD8
    bool bFlagCompleted;   // 0xDC
    char padDD[0x3];
    NiPoint3 EventCenter;   // 0xE0
    char padEC[0x24];
};
