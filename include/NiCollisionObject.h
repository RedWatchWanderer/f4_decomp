// NiCollisionObject
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
#pragma once
#include "f4_common.h"
#include "NiObject.h"

class NiAVObject;
class NiStream;
class NiUpdateData;

class NiCollisionObject : public NiObject
{
public:
    virtual void SetSceneGraphObject(NiAVObject* pkSceneObject);   // slot 40
    virtual void UpdateWorldData(NiUpdateData&) = 0;   // slot 41
    virtual void Initialize(void*);   // slot 42
    virtual void Convert(unsigned int, void* pkData);   // slot 43
    virtual void LoadBinary(NiStream& kStream);   // slot 27
    virtual void LinkObject(NiStream& kStream);   // slot 28
    virtual bool RegisterStreamables(NiStream& kStream);   // slot 29

protected:
    NiAVObject* m_pkSceneObject;   // 0x10
};
