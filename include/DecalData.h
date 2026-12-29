// DecalData
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "DECAL_DATA_DATA.h"

class DecalData
{
public:
    unsigned int GetDecalColor() const;
    float GetDecalMaxWidth() const;
    float GetDecalMinWidth() const;
    unsigned char GetDecalParallaxPasses() const;
    float GetDecalParallaxScale() const;
    float GetDecalShininess() const;
    bool HasParallaxShadows() const;

    DECAL_DATA_DATA Data;   // 0x0, protected in the original
};
