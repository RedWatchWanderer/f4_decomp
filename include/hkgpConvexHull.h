// hkgpConvexHull
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: virtual functions.
#pragma once
#include "f4_common.h"
#include "havok_base.h"

class hkgpConvexHullImpl;

class hkgpConvexHull : public hkReferencedObject
{
public:
    void deleteUserObject();
    void reset();

private:
    hkgpConvexHullImpl* m_data;   // 0x10
    void* m_userData;   // 0x18
    char pad20[0x8];
};
