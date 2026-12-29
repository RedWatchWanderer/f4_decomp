// bhkRagdollSystem
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "bhkPhysicsSystem.h"

class NiObject;
class NiStream;

class bhkRagdollSystem : public bhkPhysicsSystem
{
public:
    virtual void LinkObject(NiStream& arStream);   // slot 28
    virtual bool RegisterStreamables(NiStream& arStream);   // slot 29
    virtual bool IsEqual(NiObject* pObject);   // slot 31

    static NiObject* CreateObject();
};
