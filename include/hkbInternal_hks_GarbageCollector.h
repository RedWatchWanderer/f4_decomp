// hkbInternal::hks::GarbageCollector
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "hkbInternal_HksObject.h"

namespace hkbInternal {
struct lua_State;
}

namespace hkbInternal {
namespace hks {
class MemoryManager;
struct UserData;
}
}

namespace hkbInternal {
namespace hks {
class GarbageCollector
{
public:
    void clearValue();
    void stop();

private:
    int m_target;   // 0x0
    int m_stepsLeft;   // 0x4
    int m_stepLimit;   // 0x8
    char pad0C[0x30];
    int m_unit;   // 0x3C
    char pad40[0x8];
    hkbInternal::lua_State* m_mainState;   // 0x48
    hkbInternal::lua_State* m_finalizerState;   // 0x50
    hkbInternal::hks::MemoryManager* m_memory;   // 0x58
    int m_phase;   // 0x60
    char pad64[0x54];
    int m_finalizing;   // 0xB8
    char padBC[0x4];
    hkbInternal::HksObject m_safeTableValue;   // 0xC0
    hkbInternal::lua_State* m_startOfStateStackList;   // 0xD0
    hkbInternal::lua_State* m_endOfStateStackList;   // 0xD8
    hkbInternal::lua_State* m_currentState;   // 0xE0
public:
    hkbInternal::HksObject m_safeValue;   // 0xE8
    void* m_compiler;   // 0xF8
    void* m_bytecodeReader;   // 0x100
    void* m_bytecodeWriter;   // 0x108
private:
    int m_pauseMultiplier;   // 0x110
    int m_stepMultiplier;   // 0x114
    bool m_stopped;   // 0x118
    char pad119[0xf];
    unsigned __int64 m_pauseTriggerMemoryUsage;   // 0x128
    int m_stepTriggerCountdown;   // 0x130
    unsigned int m_stringTableIndex;   // 0x134
    unsigned int m_stringTableSize;   // 0x138
    char pad13C[0x4];
    hkbInternal::hks::UserData* m_lastBlackUD;   // 0x140
    hkbInternal::hks::UserData* m_activeUD;   // 0x148
};
}
}
