// BSFaceGenMorphData
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "NiRefObject.h"

class BSDynamicTriShape;
class BSFadeNode;
class BSGeometry;
class BSLines;
class BSMultiBoundNode;
class BSSegmentedTriShape;
class BSSubIndexTriShape;
class BSTriShape;
struct FffTriFileDataS;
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
class bhkBlendCollisionObject;
class bhkLimitedHingeConstraint;
class bhkNPCollisionObject;
class bhkNiCollisionObject;
class bhkRigidBody;

class BSFaceGenMorphData : public NiRefObject
{
public:
    virtual const NiRTTI* GetRTTI() const;   // slot 2
    virtual NiNode* IsNode();   // slot 4
    virtual const NiNode* IsNode() const;   // slot 3
    virtual NiSwitchNode* IsSwitchNode();   // slot 5
    virtual BSFadeNode* IsFadeNode();   // slot 6
    virtual BSMultiBoundNode* IsMultiBoundNode();   // slot 7
    virtual BSGeometry* IsGeometry();   // slot 8
    virtual NiTriStrips* IsTriStrips();   // slot 9
    virtual BSTriShape* IsTriShape();   // slot 10
    virtual BSDynamicTriShape* IsDynamicTriShape();   // slot 11
    virtual BSSegmentedTriShape* IsSegmentedTriShape();   // slot 12
    virtual BSSubIndexTriShape* IsSubIndexTriShape();   // slot 13
    virtual NiGeometry* IsNiGeometry();   // slot 14
    virtual NiTriBasedGeom* IsNiTriBasedGeom();   // slot 15
    virtual NiTriShape* IsNiTriShape();   // slot 16
    virtual NiParticles* IsParticlesGeom();   // slot 17
    virtual NiParticleSystem* IsParticleSystem();   // slot 18
    virtual BSLines* IsLinesGeom();   // slot 19
    virtual NiLight* IsLight();   // slot 20
    virtual bhkNiCollisionObject* IsBhkNiCollisionObject();   // slot 21
    virtual bhkBlendCollisionObject* IsBhkBlendCollisionObject();   // slot 22
    virtual bhkRigidBody* IsBhkRigidBody() const;   // slot 23
    virtual bhkLimitedHingeConstraint* IsBhkLimitedHingeConstraint();   // slot 24
    virtual bhkNPCollisionObject* IsbhkNPCollisionObject();   // slot 25

protected:
    const FffTriFileDataS& rTri;   // 0x10
};
