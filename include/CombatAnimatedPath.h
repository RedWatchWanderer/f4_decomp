// CombatAnimatedPath
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "CombatPath.h"
#include "NiPoint3.h"

class BSPathingRequest;
class CombatPathingRequest;

class CombatAnimatedPath : public CombatPath
{
public:
    virtual unsigned int GetObjectType() const;   // slot 2
protected:
    virtual void* GetPathDestination(unsigned int);   // slot 8
    virtual void* GetPathRequest(unsigned int);   // slot 16
    virtual CombatPathingRequest* GetRequest() const;   // slot 17
    virtual BSPathingRequest* GetPathingRequest() const;   // slot 18
public:
    virtual unsigned int GetPathType() const;   // slot 19
    virtual unsigned int GetRequestType() const;   // slot 20
protected:
    virtual void UpdateDestination();   // slot 22
    virtual void SetupDestination();   // slot 23
    virtual void SetupRequest();   // slot 24
    virtual bool StartRequest();   // slot 25
    virtual bool QueueRequest();   // slot 26
    virtual bool BuildPath();   // slot 27
    virtual CombatPathingRequest* CreateRequest();   // slot 28
    virtual CombatPathingRequest* CloneRequest();   // slot 29

    NiPoint3 Destination;   // 0x40
    char pad4C[0x4];
};
