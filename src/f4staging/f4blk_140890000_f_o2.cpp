// src/f4staging/f4blk_140890000_f_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include "CombatBehaviorController.h"
#include "CombatController.h"


// @f4 0x14089fe70
namespace f4m_14089fe70 {
// Element type of the four listener arrays; only the slots called here are named.
class Listener {
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07(void* arg);
    virtual void Slot08(void* arg);
    virtual void Slot09();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14(void* arg);
    virtual void Slot15();
    virtual void Slot16(void* arg);
};

// Pointer array laid out as data, capacity, size.
struct ListenerArray {
    Listener** data;
    uint32_t capacity;
    uint32_t pad0c;
    uint32_t size;
    uint32_t pad14;
};

class ListenerOwner {
public:
    void FUN_14089ea60(void* arg);
    void FUN_14089fe70(void* arg);

    uint8_t pad00[0x98];
    ListenerArray first;   // 98
    uint8_t padb0[0x10];
    ListenerArray second;  // c0
    uint8_t padd8[0x8];
    ListenerArray third;   // e0
    uint8_t padf8[0x8];
    ListenerArray fourth;  // 100
};

// Runs the base step, then passes arg to every entry of the four arrays in turn.
void ListenerOwner::FUN_14089fe70(void* arg)
{
    FUN_14089ea60(arg);
    uint32_t count = first.size;
    for (uint32_t i = 0; i < count; ++i) {
        first.data[i]->Slot16(arg);
    }
    count = second.size;
    for (uint32_t i = 0; i < count; ++i) {
        second.data[i]->Slot07(arg);
    }
    count = third.size;
    for (uint32_t i = 0; i < count; ++i) {
        third.data[i]->Slot14(arg);
    }
    count = fourth.size;
    for (uint32_t i = 0; i < count; ++i) {
        fourth.data[i]->Slot08(arg);
    }
}
}   // namespace f4m_14089fe70

// @f4 0x14089ff80
// src: PC_PDB_2019 0x14089ff80
void CombatController::PauseCombat()
{
    bPaused = true;
    pBehaviorController->Abort();
    UpdateStance();
}

// @f4 0x14089ffb0
// src: PC_PDB_2019 0x14089ffb0
void CombatController::UnPauseCombat()
{
    bPaused = false;
    StartBehaviorController();
}

// @f4 0x14089ffd0
// src: PC_PDB_2019 0x14089ffd0
void CombatController::ShutdownCombat()
{
    pBehaviorController->Abort();
    StartBehaviorController();
}

