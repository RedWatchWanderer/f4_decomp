// hknpExternMeshShape
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
#pragma once
#include "f4_common.h"
#include "hknpCollisionTypes.h"
#include "hknpCompositeShape.h"

struct hknpExternMeshShapeData;
class hknpExternMeshShapeGeometry;

class hknpExternMeshShape : public hknpCompositeShape
{
public:
    virtual hknpShapeType::Enum getType() const;   // slot 4

protected:
    const hknpExternMeshShapeGeometry* m_geometry;   // 0x60
    const hknpExternMeshShapeData* m_boundingVolumeData;   // 0x68
};
