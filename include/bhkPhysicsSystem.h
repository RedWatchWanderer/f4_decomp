// bhkPhysicsSystem
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "NiObject.h"

template <class T0>
class BSScrapArray;
class NiStream;
class bhkWorld;
template <class T>
class hkLocalArray;
class hkTransformf;
struct hknpBodyId;
class hknpPhysicsSystem;

class bhkPhysicsSystem : public NiObject
{
public:
    virtual bhkPhysicsSystem* CreateUniqueSystem(BSScrapArray<unsigned int> const& arBodyIdxA);   // slot 40
    virtual bool RemoveSubSystemFromWorld(hkLocalArray<hknpBodyId> const& arBodyIdA);   // slot 41
protected:
    virtual hknpPhysicsSystem* CreateInstanceImpl(bhkWorld&, const hkTransformf&);   // slot 42
public:
    virtual void LinkObject(NiStream& arStream);   // slot 28
    virtual bool RegisterStreamables(NiStream& arStream);   // slot 29
    virtual bool IsEqual(NiObject* pObject);   // slot 31

    static NiObject* CreateObject();
    void SetActivateOnAdd(bool aActivate);

protected:
    char pad10[0x10];
    bool ActivateOnAdd;   // 0x20
    char pad21[0x7];
};
