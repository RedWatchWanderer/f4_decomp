// PlayerControls
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: virtual functions and further base classes.
#pragma once
#include "f4_common.h"
#include "BSInputEventReceiver.h"
#include "BSSpinLock.h"
#include "PlayerControlsData.h"

struct ActivateHandler;
struct AttackBlockHandler;
struct AutoMoveHandler;
class BGSLoadGameBuffer;
struct GrabRotationHandler;
struct JumpHandler;
struct LookHandler;
struct MeleeThrowHandler;
struct MovementHandler;
struct ReadyWeaponHandler;
struct RunHandler;
struct SneakHandler;
struct SprintHandler;
struct TogglePOVHandler;
struct ToggleRunHandler;

class PlayerControls : public BSInputEventReceiver
{
public:
    void FinishLoadGame(BGSLoadGameBuffer*);
    void SetCameraAutoRotation(float aDirectionX, float aDirectionY);

protected:
    char pad10[0x34];
    PlayerControlsData Data;   // 0x44
    char pad90[0x30];
    unsigned int uiTopGraphPoint[3];   // 0xC0
    float pfGraphPointsA[3][10][2];   // 0xCC
    char pad1BC[0x1c];
private:
    BSSpinLock ActorArraySpinLock;   // 0x1D8
    MovementHandler* pMovementHandler;   // 0x1E0
    LookHandler* pLookHandler;   // 0x1E8
    SprintHandler* pSprintHandler;   // 0x1F0
    ReadyWeaponHandler* pReadyWeaponHandler;   // 0x1F8
    AutoMoveHandler* pAutoMoveHandler;   // 0x200
    ToggleRunHandler* pToggleRunHandler;   // 0x208
    ActivateHandler* pActivateHandler;   // 0x210
    JumpHandler* pJumpHandler;   // 0x218
    AttackBlockHandler* pAttackHandler;   // 0x220
    RunHandler* pRunHandler;   // 0x228
    SneakHandler* pSneakHandler;   // 0x230
    TogglePOVHandler* pTogglePOVHandler;   // 0x238
    MeleeThrowHandler* pMeleeThrowHandler;   // 0x240
    GrabRotationHandler* pGrabRotationHandler;   // 0x248
    bool bNotifyingHandlers;   // 0x250
    bool bBlockPlayerInput;   // 0x251
    char pad252[0x2];
    float CameraAutoRotationX;   // 0x254
    float CameraAutoRotationY;   // 0x258
    char pad25C[0x4];
};
