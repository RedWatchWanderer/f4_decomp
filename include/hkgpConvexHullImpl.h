// hkgpConvexHullImpl
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "hkPlanarPrelude.h"

class hkgpConvexHull;

class hkgpConvexHullImpl
{
public:
    void reset(bool keepPlane);

    char pad00[0x10];
    hkgpConvexHull* m_hull;   // 0x10
    char pad18[0x78];
    hkVector4f m_centroids[2];   // 0x90
    hkAabb m_boundingBoxes[2];   // 0xB0
    hkVector4f m_projectionAxis;   // 0xF0
    hkVector4f m_projectionPlane;   // 0x100
    hkVector4f m_origin;   // 0x110
    hkVector4f m_scale;   // 0x120
    hkVector4f m_scaleInv;   // 0x130
    hkTransformf m_localTransform;   // 0x140
    hkVector4f m_inertia;   // 0x180
    hkMatrix3f m_inertiaMatrix;   // 0x190
    hkSimdFloat32 m_volume;   // 0x1C0
    hkSimdFloat32 m_surface;   // 0x1D0
    int m_dimensions;   // 0x1E0
    int m_pid;   // 0x1E4
    unsigned int m_uid;   // 0x1E8
    bool m_hasMassProperties;   // 0x1EC
    bool m_degeneratedMassProperties;   // 0x1ED
    bool m_hasIndexing;   // 0x1EE
    char pad1EF[0x1];
};
