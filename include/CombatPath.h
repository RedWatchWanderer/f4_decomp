// CombatPath
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "AITimer.h"
#include "CombatObject.h"

class BGSLoadGameBuffer;
class BGSSaveGameBuffer;
class BSPathingLocation;
class BSPathingRequest;
template <class T>
class CombatFlagsT;
class CombatPathingRequest;
class NiPoint3;

class CombatPath : public CombatObject
{
public:
    enum SPEED : int;
    enum STATE : int
    {
        NONE,
        BUILDING,
        FOLLOWING,
        RETRYING,
        PAUSED,
        COMPLETED,
        FAILED,
        QUEUED,
        BUILT,
        REQUEUING,
        STATE_COUNT,
    };

    virtual void Update();   // slot 5
    virtual void Queue();   // slot 6
    virtual void Start();   // slot 7
    virtual bool GetPathDestination(BSPathingLocation&) const;   // slot 9
protected:
    virtual void* GetPathDestination(unsigned int) = 0;   // slot 8
public:
    virtual bool GetPathDistance(float&) const;   // slot 10
    virtual bool CheckFinalPathSegment() const;   // slot 11
    virtual bool CalculatePathLocation(float, NiPoint3&) const;   // slot 12
    virtual void SetSpeed(CombatPath::SPEED);   // slot 14
    virtual void SetSpeed(float);   // slot 13
    virtual void SetAccelerationDecelerationMult(float, float);   // slot 15
protected:
    virtual void* GetPathRequest(unsigned int) = 0;   // slot 16
public:
    virtual CombatPathingRequest* GetRequest() const = 0;   // slot 17
    virtual BSPathingRequest* GetPathingRequest() const = 0;   // slot 18
    virtual unsigned int GetPathType() const = 0;   // slot 19
    virtual unsigned int GetRequestType() const = 0;   // slot 20
protected:
    virtual void BuildRequest(CombatFlagsT<__int64>);   // slot 21
    virtual void UpdateDestination() = 0;   // slot 22
    virtual void SetupDestination() = 0;   // slot 23
    virtual void SetupRequest() = 0;   // slot 24
    virtual bool StartRequest() = 0;   // slot 25
    virtual bool QueueRequest() = 0;   // slot 26
    virtual bool BuildPath() = 0;   // slot 27
    virtual CombatPathingRequest* CreateRequest() = 0;   // slot 28
    virtual CombatPathingRequest* CloneRequest() = 0;   // slot 29
public:
    virtual void SaveGame(BGSSaveGameBuffer*) const;   // slot 3
    virtual void LoadGame(BGSLoadGameBuffer*);   // slot 4

    bool QBuilt() const;
    bool QRequeuing() const;
    bool QStarted() const;
    void ResetSpeed();
protected:
    void SetLastState(CombatPath::STATE aeState);
    void SetState(CombatPath::STATE aeState);

    char pad10[0x4];
    CombatPath::STATE eState;   // 0x14
    CombatPath::STATE eLastState;   // 0x18
    CombatPath::SPEED eSpeed;   // 0x1C
    AITimer RetryTimer;   // 0x20
    AITimer WaitTimer;   // 0x28
    char pad30[0x10];
};
