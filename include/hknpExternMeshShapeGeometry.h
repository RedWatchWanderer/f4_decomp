// hknpExternMeshShapeGeometry
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "hkPlanarPrelude.h"

class hkVector4f;

class hknpExternMeshShapeGeometry : public hkReferencedObject
{
public:
    virtual int getNumTriangles() const = 0;   // slot 4
    virtual void getTriangleVertices(int, hkVector4f*) const = 0;   // slot 5
    virtual unsigned short getTriangleShapeTag(int) const = 0;   // slot 6
    virtual bool isMutable() const;   // slot 7
};
