// VATS
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: further base classes.
// VATS derives from BSTEventSink<WeaponFiredEvent>, which is not written as a base here; its virtual functions are listed in the class.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "BSSpinLock.h"

template <class T0>
class BSTEventSource;
class TESIdleForm;
class VATSCameraContext;
class WeaponFiredEvent;
enum BSEventNotifyControl : int;

class VATS
{
public:
    enum VATS_MODE_ENUM : int;

    virtual ~VATS();   // slot 0
    virtual BSEventNotifyControl ProcessEvent(const WeaponFiredEvent&, BSTEventSource<WeaponFiredEvent>*);   // slot 1

    float QPlaybackTimer() const;

protected:
    char pad08[0x38];
    VATS::VATS_MODE_ENUM eMode;   // 0x40
    char pad44[0x4];
    VATSCameraContext& rCameraContext;   // 0x48
    float fCastingAfterKillDelay;   // 0x50
    char pad54[0x14];
    float fFakeShotCounter;   // 0x68
    char pad6C[0x4];
    TESIdleForm* pMeleeAttack;   // 0x70
    char pad78[0x8];
    int iKillCount;   // 0x80
    float fMagicTimeSlowdown;   // 0x84
    float fPlayerMagicTimeSlowdown;   // 0x88
    char pad8C[0x34];
    float fVATSPlaybackTimer;   // 0xC0
    float fVATSCommandTimer;   // 0xC4
    bool bProjectileNearTarget;   // 0xC8
    bool bApplyCritical;   // 0xC9
    bool bFirstAttackExecuted;   // 0xCA
    bool bFirstAttackFired;   // 0xCB
    bool bReadyForShutdown;   // 0xCC
    bool bWantsStranger;   // 0xCD
    char padCE[0x2];
    BSSpinLock kSpinLock;   // 0xD0
};
