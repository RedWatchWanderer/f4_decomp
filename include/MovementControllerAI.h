// MovementControllerAI
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: further base classes.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSReadWriteLock.h"
#include "IMovementControllerRegisterInterface.h"

class BSFixedString;
class IMovementControllerDataTracker;
struct IMovementInterface;
struct IMovementState;
struct MovementHandlerOutputDataLargeDelta;
struct MovementHandlerOutputDataSmallDelta;
struct MovementTweenerOutputData;

class MovementControllerAI : public IMovementControllerRegisterInterface
{
public:
    virtual const IMovementState& QCurrentState() const;   // slot 5
    virtual void Init();   // slot 6
    virtual void UpdateSmallDelta(float, MovementHandlerOutputDataSmallDelta&, MovementTweenerOutputData&);   // slot 7
    virtual void UpdateLargeDelta(float, MovementHandlerOutputDataLargeDelta&);   // slot 8
private:
    virtual void PreUpdateSmallDelta();   // slot 9
    virtual void PostUpdateSmallDelta();   // slot 10
public:
    virtual bool RegisterInterface(const BSFixedString&, IMovementInterface&);   // slot 1
    virtual const IMovementInterface* GetInterface(const BSFixedString&) const;   // slot 2
    virtual IMovementInterface* GetInterface(const BSFixedString&);   // slot 3
    virtual void UnregisterInterface(const BSFixedString&);   // slot 4

private:
    char pad08[0x100];
    BSReadWriteLock InterfacesLock;   // 0x108
    unsigned int MyID;   // 0x110
    char pad114[0x4];
    IMovementControllerDataTracker* pDataTracker;   // 0x118
};
