// bhkNPCollisionObject
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "bhkNPCollisionObjectBase.h"

class CFilter;
class NiUpdateData;
class bhkWorld;

class bhkNPCollisionObject : public bhkNPCollisionObjectBase
{
public:
    virtual void CreateInstance(bhkWorld&);   // slot 45
    virtual void AddToWorld(bhkWorld&);   // slot 46
    virtual void RemoveFromWorld();   // slot 47
    virtual bool SetCollisionFilterInfo(CFilter);   // slot 48
    virtual bhkNPCollisionObject* IsbhkNPCollisionObject();   // slot 25
    virtual void UpdateWorldData(NiUpdateData&);   // slot 41
private:
    virtual void LockMotionImpl();   // slot 44

public:
    void ClearVelocities();
    void NitohkTransform();
    void hktoNiTransform();

protected:
    char pad20[0x8];
    unsigned int uiSystemBodyIdx;   // 0x28
    char pad2C[0x4];
};
