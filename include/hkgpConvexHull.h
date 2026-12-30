// hkgpConvexHull
// Generated from PC_PDB_2019 for the functions of this class.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "hkPlanarPrelude.h"

class hkgpConvexHullImpl;

class hkgpConvexHull : public hkReferencedObject
{
public:
    struct IUserObject;

    void deleteUserObject();
    int getDimensions() const;
    void reset();

private:
    hkgpConvexHullImpl* m_data;   // 0x10
    void* m_userData;   // 0x18
    hkgpConvexHull::IUserObject* m_userObject;   // 0x20
};
