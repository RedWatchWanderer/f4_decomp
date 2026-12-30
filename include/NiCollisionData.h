// NiCollisionData
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "NiCollisionObject.h"
#include "NiPoint3.h"

class NiAVObject;
class NiBoundingVolume;
class NiOBBRoot;
class NiObject;
class NiStream;
class NiUpdateData;

class NiCollisionData : public NiCollisionObject
{
public:
    enum CollisionMode : int;
    enum PropagationMode : int;

    virtual NiPoint3 GetVelocity();   // slot 44
    virtual void LinkObject(NiStream& kStream);   // slot 28
    virtual bool RegisterStreamables(NiStream& kStream);   // slot 29
    virtual void SetSceneGraphObject(NiAVObject* pkSceneObject);   // slot 40
    virtual void UpdateWorldData(NiUpdateData&);   // slot 41

    void CreateOBB(int);
    static NiObject* CreateObject();
    void CreateWorldNormals();
    void CreateWorldVertices();
    bool GetWorldTriangle(unsigned short, NiPoint3*&, NiPoint3*&, NiPoint3*&);
    void UpdateWorldNormals();
    void UpdateWorldVertices();
protected:
    static void SetPrecacheAttributes(NiAVObject*, NiCollisionData::CollisionMode);

    NiPoint3 m_kLocalVelocity;   // 0x18
    NiPoint3 m_kWorldVelocity;   // 0x24
    NiCollisionData::PropagationMode m_ePropagationMode;   // 0x30
    NiCollisionData::CollisionMode m_eCollisionMode;   // 0x34
    NiBoundingVolume* m_pkModelABV;   // 0x38
    NiBoundingVolume* m_pkWorldABV;   // 0x40
    NiOBBRoot* m_pkOBBRoot;   // 0x48
    char pad50[0x8];
    void* m_pvCollideCallbackData;   // 0x58
    NiPoint3* m_pkWorldVertex;   // 0x60
    NiPoint3* m_pkWorldNormal;   // 0x68
    bool m_bWorldVerticesNeedUpdate;   // 0x70
    bool m_bWorldNormalsNeedUpdate;   // 0x71
    unsigned short m_usNumVertices;   // 0x72
    unsigned short m_usNumTriangles;   // 0x74
    bool m_bAuxCallbacks;   // 0x76
    char pad77[0x1];
};
