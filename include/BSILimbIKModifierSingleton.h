// BSILimbIKModifierSingleton
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"

class BSLimbIKModifierCastInfo;
class hkBool;
class hkVector4f;
class hkbContext;

class BSILimbIKModifierSingleton
{
protected:
    virtual ~BSILimbIKModifierSingleton();   // slot 0
private:
    virtual float GetConversionScaleImpl() = 0;   // slot 1
    virtual hkBool ConstructPickCacheImpl(BSLimbIKModifierCastInfo*&, const hkbContext&, const hkVector4f&, const hkVector4f&) = 0;   // slot 2
    virtual hkBool CastRayImpl(BSLimbIKModifierCastInfo*, const hkVector4f&, const hkVector4f&, float&, hkVector4f&) = 0;   // slot 3
};
