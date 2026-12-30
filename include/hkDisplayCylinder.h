// hkDisplayCylinder
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "hkDisplayGeometry.h"
#include "hkPlanarPrelude.h"

template <typename T>
class hkArrayBase;
class hkMemoryAllocator;

class hkDisplayCylinder : public hkDisplayGeometry
{
public:
    virtual void buildGeometry();   // slot 4
    virtual void getWireframeGeometry(hkArrayBase<hkVector4f>& lines, hkMemoryAllocator& a);   // slot 5

protected:
    hkVector4f m_top;   // 0x70
    hkVector4f m_bottom;   // 0x80
    float m_radius;   // 0x90
    int m_numSides;   // 0x94
    int m_numHeightSegments;   // 0x98
    char pad9C[0x4];
};
