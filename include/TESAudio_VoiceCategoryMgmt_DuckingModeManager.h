// TESAudio::VoiceCategoryMgmt::DuckingModeManager
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

namespace TESAudio {
enum CategoryDuckingType : int;
}

namespace TESAudio {
namespace VoiceCategoryMgmt {
class DuckingModeManager
{
public:
    void SetCooldownMS(unsigned int aMillisecs);

private:
    unsigned __int64 CooldownStartTick;   // 0x0
    unsigned int CooldownMS;   // 0x8
    TESAudio::CategoryDuckingType DuckingType;   // 0xC
    bool CurrentlyDucking;   // 0x10
    char pad11[0x7];
};
}
}
