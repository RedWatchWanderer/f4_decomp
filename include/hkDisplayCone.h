// hkDisplayCone
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "hkDisplayGeometry.h"
#include "hkPlanarPrelude.h"

template <typename T>
class hkArrayBase;
class hkMemoryAllocator;

class hkDisplayCone : public hkDisplayGeometry
{
public:
    virtual void buildGeometry();   // slot 4
    virtual void getWireframeGeometry(hkArrayBase<hkVector4f>&, hkMemoryAllocator&);   // slot 5

    float getAngle();
    float getHeight();
    int getNumSegments();

protected:
    hkVector4f m_startPos;   // 0x70
    hkVector4f m_coneAxis;   // 0x80
    int m_numSegments;   // 0x90
    float m_coneAngle;   // 0x94
    float m_coneHeight;   // 0x98
    char pad9C[0x4];
};
