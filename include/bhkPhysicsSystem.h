// bhkPhysicsSystem
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): a virtual function whose types are not declared here; the comment above gives its declaration.
#pragma once
#include "f4_common.h"
#include "NiObject.h"

class NiStream;
class bhkWorld;
class hkTransformf;
class hknpPhysicsSystem;

class bhkPhysicsSystem : public NiObject
{
public:
    // bhkPhysicsSystem * CreateUniqueSystem(const BSScrapArray<unsigned int> &)
    virtual void slot40();   // slot 40
    // bool RemoveSubSystemFromWorld(const hkLocalArray<hknpBodyId> &)
    virtual void slot41();   // slot 41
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
