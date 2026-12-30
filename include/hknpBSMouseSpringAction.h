// hknpBSMouseSpringAction
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "hkPlanarPrelude.h"
#include "hknpAction.h"
#include "hknpCollisionTypes.h"
#include "hknpUnaryAction.h"

class hknpWorld;

class hknpBSMouseSpringAction : public hknpUnaryAction
{
public:
    virtual hknpAction::Result applyAction(hknpWorld* world, float deltaTime);   // slot 6

    hknpAction::Result applyActionForPhysicsUpdate(hknpWorld* apWorld, float aDeltaTime);
protected:
    void applyAction(hknpWorld* apWorld, float aDeltaTime, bool aCacheDiff);

    hkTransformf m_grabOffsetTransf;   // 0x20
    hkRotationf m_goalRotation;   // 0x60
    hkVector4f m_worldPosition;   // 0x90
    hkVector4f m_localPosition;   // 0xA0
    hkVector4f m_previousDiff;   // 0xB0
    float m_maxRelativeForce;   // 0xC0
    float m_springElasticity;   // 0xC4
    float m_springDamping;   // 0xC8
    float m_objectDamping;   // 0xCC
    hknpCollisionFlags m_collisionFlags;   // 0xD0
    char padD4[0xc];
};
