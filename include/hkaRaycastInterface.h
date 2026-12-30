// hkaRaycastInterface
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"

class hkBool;
class hkVector4f;

class hkaRaycastInterface
{
public:
    virtual ~hkaRaycastInterface();   // slot 0
    virtual hkBool castRay(const hkVector4f&, const hkVector4f&, float&, hkVector4f&);   // slot 2
    virtual hkBool castRay(const hkVector4f&, const hkVector4f&, unsigned int, float&, hkVector4f&);   // slot 1
};
