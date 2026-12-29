// MovementArbiter
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: base classes.
// slotN(): a virtual function whose types are not declared here; the comment above gives its declaration.
#pragma once
#include "f4_common.h"

class BSFixedString;
class BSPathingStreamRead;
class BSPathingStreamWrite;
class IMovementControllerRegisterInterface;
class IMovementDebugRenderingInterface;
struct IMovementState;
struct MovementUpdateDataLargeDelta;
struct MovementUpdateDataSmallDelta;

class MovementArbiter
{
public:
    virtual ~MovementArbiter();   // slot 0
    virtual const BSFixedString& GetPipelineStage() const = 0;   // slot 1
    virtual const BSFixedString& GetArbiterType() const = 0;   // slot 2
    virtual unsigned char GetArbiterSaveType() const = 0;   // slot 3
    virtual void RegisterWithController(IMovementControllerRegisterInterface&);   // slot 4
    virtual IMovementDebugRenderingInterface* GetDebugRenderingInterface();   // slot 5
    virtual void Activate();   // slot 6
    virtual void Init(BSPathingStreamRead&);   // slot 7
    virtual void UpdateSmallDelta(MovementUpdateDataSmallDelta&) = 0;   // slot 8
    virtual void UpdateLargeDelta(MovementUpdateDataLargeDelta&) = 0;   // slot 9
    virtual void Kill();   // slot 10
    virtual void Deactivate();   // slot 11
    virtual void UnregisterWithController();   // slot 12
    virtual void SaveGame(BSPathingStreamWrite&) const;   // slot 13
    virtual void LoadGame(BSPathingStreamRead&);   // slot 14
    // bool AddAgent(const BSTSmartPointer<MovementAgent,BSTSmartPointerIntrusiveRefCount> &)
    virtual void slot15();   // slot 15
    // bool RemoveAgent(const BSTSmartPointer<MovementAgent,BSTSmartPointerIntrusiveRefCount> &)
    virtual void slot16();   // slot 16
    virtual void RemoveAllAgents();   // slot 17

private:
    char pad08[0x8];
    const IMovementState* pMovementState;   // 0x10
};
