// hkcdStaticTree::Codec3Axis6
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: base classes.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

class hkClass;

namespace hkcdStaticTree {
struct Codec3Axis6
{
    unsigned int isInternal() const;
    static const hkClass& staticClass();

    char pad00[0x3];
    unsigned char m_hiData;   // 0x3
    unsigned short m_loData;   // 0x4
};
}
