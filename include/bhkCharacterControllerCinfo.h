// bhkCharacterControllerCinfo
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "hkPlanarPrelude.h"
#include "hknpCharacterState.h"

class NiAVObject;
class bhkWorld;
class hkQuaternionf;
enum SHAPE_TYPES : int;

class bhkCharacterControllerCinfo
{
public:
    virtual ~bhkCharacterControllerCinfo();   // slot 0
private:
    virtual void SetPositionImpl(const hkVector4f&) = 0;   // slot 1
    virtual void SetOrientationImpl(const hkQuaternionf&) = 0;   // slot 2
    virtual float GetKeepDistanceImpl() const = 0;   // slot 3
    virtual float GetContactAngleSensitivityImpl() const = 0;   // slot 4
    virtual void SetContactAngleSensitivityImpl(float) = 0;   // slot 5
    virtual float GetStepHeightMultiplier() const = 0;   // slot 6

public:
    void MarkFlag(unsigned int auiFlags);
    float QAcrobatics() const;
    float QActorHeight() const;
    bool QCalculateRotationCenter() const;
    float QCenter() const;
    void SetAcrobatics(float afValue);
    void SetImmobile(bool abValue);
    void SetKeepScaledCharacterStep(bool abKeepStepSame);
    void SetWorld(bhkWorld* apWorld);

private:
    NiAVObject* pObject;   // 0x8
    char pad10[0x8];
    bhkWorld* pWorld;   // 0x18
    float fAcrobatics;   // 0x20
    float fGravity;   // 0x24
    hknpCharacterState::hknpCharacterStateType eStartState;   // 0x28
    char pad2C[0x14];
    float fStepHeight;   // 0x40
    float fScale;   // 0x44
    SHAPE_TYPES eShapeType;   // 0x48
    unsigned int iPriority;   // 0x4C
    float fCenter;   // 0x50
    float fHeight;   // 0x54
    float fRadius;   // 0x58
    float fDestRadius;   // 0x5C
    float fActorHeight;   // 0x60
    unsigned int uiFlags;   // 0x64
    char pad68[0x8];
    hkVector4f RotCenter;   // 0x70
    char pad80[0x10];
    bool bInit;   // 0x90
    bool bCollisionBox;   // 0x91
    bool bUseDefaultShape;   // 0x92
    bool bHasBumper;   // 0x93
    bool bKeepScaledCharacterStep;   // 0x94
    bool bAllowCustomControllerShapes;   // 0x95
    bool bShrinkConvex;   // 0x96
    bool bCalculateRotationCenter;   // 0x97
    bool bImmobile;   // 0x98
    bool ScaleCustomShape;   // 0x99
    char pad9A[0x6];
};
