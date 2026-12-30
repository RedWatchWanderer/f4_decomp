// MovementAgent
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: base classes.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

class BSFixedString;
class BSPathingStreamRead;
class BSPathingStreamWrite;
class IMovementControllerRegisterInterface;
class IMovementDebugRenderingInterface;
struct IMovementState;
struct IPipelineStageInterface;

class MovementAgent
{
public:
    virtual ~MovementAgent();   // slot 0
    virtual const BSFixedString& GetAgentType() const = 0;   // slot 1
    virtual unsigned char GetAgentSaveType() const = 0;   // slot 2
    virtual IPipelineStageInterface* GetPipelineStageInterface(const BSFixedString&) = 0;   // slot 3
    virtual void RegisterWithController(IMovementControllerRegisterInterface&);   // slot 4
    virtual IMovementDebugRenderingInterface* GetDebugRenderingInterface();   // slot 5
    virtual void Activate();   // slot 6
    virtual void Init(BSPathingStreamRead&);   // slot 7
    virtual void Kill();   // slot 8
    virtual void Deactivate();   // slot 9
    virtual void UnregisterWithController();   // slot 10
    virtual void SaveGame(BSPathingStreamWrite&) const;   // slot 11
    virtual void LoadGame(BSPathingStreamRead&);   // slot 12
    virtual void FinishLoadGame();   // slot 13

private:
    char pad08[0x8];
    const IMovementState* pMovementState;   // 0x10
};
