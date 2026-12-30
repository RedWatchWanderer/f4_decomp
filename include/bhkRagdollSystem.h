// bhkRagdollSystem
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
#pragma once
#include "f4_common.h"
#include "bhkPhysicsSystem.h"

template <class T0>
class BSScrapArray;
class NiObject;
class NiStream;
template <class T>
class hkLocalArray;
struct hknpBodyId;

class bhkRagdollSystem : public bhkPhysicsSystem
{
public:
    virtual void LinkObject(NiStream& arStream);   // slot 28
    virtual bool RegisterStreamables(NiStream& arStream);   // slot 29
    virtual bool IsEqual(NiObject* pObject);   // slot 31
    virtual bhkPhysicsSystem* CreateUniqueSystem(BSScrapArray<unsigned int> const& arBodyIdxA);   // slot 40
    virtual bool RemoveSubSystemFromWorld(hkLocalArray<hknpBodyId> const& arBodyIdA);   // slot 41

    static NiObject* CreateObject();
};
