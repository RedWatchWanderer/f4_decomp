// hkDisplayGeometry
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "hkPlanarPrelude.h"

template <typename T>
class hkArrayBase;
struct hkGeometry;
class hkMemoryAllocator;
class hkVector4f;
enum hkDisplayGeometryType : int;

class hkDisplayGeometry : public hkReferencedObject
{
public:
    virtual void buildGeometry() = 0;   // slot 4
    virtual void getWireframeGeometry(hkArrayBase<hkVector4f>&, hkMemoryAllocator&) = 0;   // slot 5

protected:
    hkGeometry* m_geometry;   // 0x10
    char pad18[0x8];
    hkTransformf m_transform;   // 0x20
    hkDisplayGeometryType m_type;   // 0x60
    char pad64[0xc];
};
