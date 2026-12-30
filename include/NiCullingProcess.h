// NiCullingProcess
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): keeps the place of a virtual function whose declaration cannot be written yet (see the comment above it). Never call it.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "NiFrustumPlanes.h"

class BSDynamicTriShape;
class BSFadeNode;
class BSGeometry;
class BSLines;
class BSMultiBoundNode;
class BSSegmentedTriShape;
class BSSubIndexTriShape;
class BSTriShape;
class NiAVObject;
class NiCamera;
class NiGeometry;
class NiLight;
class NiNode;
class NiParticleSystem;
class NiParticles;
class NiRTTI;
class NiSwitchNode;
class NiTriBasedGeom;
class NiTriShape;
class NiTriStrips;
class NiVisibleArray;
class bhkNPCollisionObject;

class NiCullingProcess
{
public:
    virtual const NiRTTI* GetRTTI() const;   // slot 0
    virtual NiNode* IsNode();   // slot 2
    virtual const NiNode* IsNode() const;   // slot 1
    virtual NiSwitchNode* IsSwitchNode();   // slot 3
    virtual BSFadeNode* IsFadeNode();   // slot 4
    virtual BSMultiBoundNode* IsMultiBoundNode();   // slot 5
    virtual BSGeometry* IsGeometry();   // slot 6
    virtual NiTriStrips* IsTriStrips();   // slot 7
    virtual BSTriShape* IsTriShape();   // slot 8
    virtual BSDynamicTriShape* IsDynamicTriShape();   // slot 9
    virtual BSSegmentedTriShape* IsSegmentedTriShape();   // slot 10
    virtual BSSubIndexTriShape* IsSubIndexTriShape();   // slot 11
    virtual NiGeometry* IsNiGeometry();   // slot 12
    virtual NiTriBasedGeom* IsNiTriBasedGeom();   // slot 13
    virtual NiTriShape* IsNiTriShape();   // slot 14
    virtual NiParticles* IsParticlesGeom();   // slot 15
    virtual NiParticleSystem* IsParticleSystem();   // slot 16
    virtual BSLines* IsLinesGeom();   // slot 17
    virtual NiLight* IsLight();   // slot 18
    // bhkNiCollisionObject * IsBhkNiCollisionObject(void)
    virtual void slot19();   // slot 19
    // bhkBlendCollisionObject * IsBhkBlendCollisionObject(void)
    virtual void slot20();   // slot 20
    // bhkRigidBody * IsBhkRigidBody(void) const
    virtual void slot21() const;   // slot 21
    // bhkLimitedHingeConstraint * IsBhkLimitedHingeConstraint(void)
    virtual void slot22();   // slot 22
    virtual bhkNPCollisionObject* IsbhkNPCollisionObject();   // slot 23
    virtual ~NiCullingProcess();   // slot 24
    virtual void Process(const NiCamera*, NiAVObject*, NiVisibleArray*);   // slot 26
protected:
    virtual void Process(NiAVObject*);   // slot 25
    virtual void AppendVirtual(BSGeometry&);   // slot 27

    const bool m_bUseVirtualAppend;   // 0x8
    char pad09[0x7];
    NiVisibleArray* m_pkVisibleSet;   // 0x10
    const NiCamera* m_pkCamera;   // 0x18
    char pad20[0x1c];
    NiFrustumPlanes m_kPlanes;   // 0x3C
    NiFrustumPlanes kCustomCullPlanes;   // 0xAC
    bool m_bCameraRelatedUpdates;   // 0x11C
    bool bUpdateAccumulateFlag;   // 0x11D
    bool bIgnorePreprocess;   // 0x11E
    bool bCustomCullPlanes;   // 0x11F
};
