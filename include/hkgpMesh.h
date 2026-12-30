// hkgpMesh
// Generated from PC_PDB_2019 for the functions of this class.
// hkgpMesh derives from hkgpAbstractMesh<hkgpMeshBase::Edge,hkgpMeshBase::Vertex,hkgpMeshBase::Triangle,hkContainerHeapAllocator>, which is not written as a base here; its virtual functions are listed in the class.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"

class hkClass;
class hkVector4f;
class hkgpConvexHull;

class hkgpMesh
{
public:
    class IConvexOverlap;

    virtual ~hkgpMesh();   // slot 0
    virtual void __first_virtual_table_function__();   // slot 1
    virtual const hkClass* getClassType() const;   // slot 2
protected:
    virtual void deleteThisReferencedObject() const;   // slot 3
public:
    virtual void reset();   // slot 4

    hkgpConvexHull* getConvexHull() const;
    void reportBadAreaTriangle(const hkVector4f& a, const hkVector4f& b, const hkVector4f& c);
    void reportBadEdgeLength(const hkVector4f& a, const hkVector4f& b);
    void reportDuplicatedEdge(const hkVector4f& a, const hkVector4f& b);
    void reportInvalidEdgeWinding(const hkVector4f& a, const hkVector4f& b);

    char pad08[0x38];
    const hkgpMesh::IConvexOverlap* m_iconvexoverlap;   // 0x40
    void* m_trianglesTree;   // 0x48
    char pad50[0x30];
    hkgpConvexHull* m_convexHull;   // 0x80
    bool m_hasErrors;   // 0x88
    bool m_hasPerVertexNormals;   // 0x89
    char pad8A[0x2];
    float m_epsMinEdgeSqLength;   // 0x8C
    float m_epsMinTwiceTriangleArea;   // 0x90
    char pad94[0x4];
};
