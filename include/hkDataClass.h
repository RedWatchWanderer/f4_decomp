// hkDataClass
// Generated from PC_PDB_2019 for the functions of this class.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"

class hkDataClassImpl;

class hkDataClass
{
public:
    struct Cinfo;

    const hkDataClassImpl* getImplementation() const;

private:
    hkDataClassImpl* m_impl;   // 0x0
};
