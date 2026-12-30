// BSLimbIKModifierUtility
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: further base classes.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSILimbIKModifierSingleton.h"

class BSLimbIKModifierCastInfo;
class hkBool;
class hkVector4f;
class hkbContext;

class BSLimbIKModifierUtility : public BSILimbIKModifierSingleton
{
private:
    virtual float GetConversionScaleImpl();   // slot 1
    virtual hkBool ConstructPickCacheImpl(BSLimbIKModifierCastInfo*&, const hkbContext&, const hkVector4f&, const hkVector4f&);   // slot 2
    virtual hkBool CastRayImpl(BSLimbIKModifierCastInfo*, const hkVector4f&, const hkVector4f&, float&, hkVector4f&);   // slot 3

    char pad08[0x8];
};
