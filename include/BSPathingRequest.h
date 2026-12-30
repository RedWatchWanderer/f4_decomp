// BSPathingRequest
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: base classes.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSPathingActorAttributes.h"
#include "BSPathingGoal.h"
#include "BSPathingStart.h"
#include "MovementActorAvoidanceParameters.h"

class BSPathingStreamRead;
class BSPathingStreamWrite;
class IDebugText;

class BSPathingRequest
{
public:
    virtual ~BSPathingRequest();   // slot 0
    virtual unsigned int GetType() const;   // slot 1
    virtual void CopyTo(BSPathingRequest*) const;   // slot 2
    virtual void Write(BSPathingStreamWrite& arStream) const;   // slot 3
    virtual void Read(BSPathingStreamRead& arStream);   // slot 4
    virtual void CheckValid() const;   // slot 5
    virtual void PrintDebugText(IDebugText*) const;   // slot 6
    virtual bool UpdateRequest();   // slot 7

    static void InitSDM();
    static void KillSDM();
    void SetActorAvoidanceParametersAllActors();
    void SetActorAvoidanceParametersNoActor();
    void SetActorFloatHeight(float afFloatHeight);
    void SetActorHeight(float aHeight);
    void SetNoDestination();
    void SetTraversalFlags(unsigned char aucTraversalFlags);

protected:
    char pad08[0x8];
    BSPathingStart Start;   // 0x10
    BSPathingGoal Goal;   // 0x48
    char pad98[0x28];
    BSPathingActorAttributes ActorAttributes;   // 0xC0
    MovementActorAvoidanceParameters ActorAvoidanceParameters;   // 0xE0
    char pad100[0x38];
    bool bShouldMotionCorrectStartIdle;   // 0x138
    bool bRequiresPathStartIdle;   // 0x139
    bool bDisablePathEndIdle;   // 0x13A
    char pad13B[0x5];
};
