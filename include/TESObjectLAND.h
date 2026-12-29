// TESObjectLAND
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: virtual functions, base classes and data members.
#pragma once
#include "f4_common.h"

struct COORD_DATA;
class NiColorA;
class TESLandTexture;

class TESObjectLAND
{
public:
    static void ClearLandShaderBuffers();
    static void CullLandShaderBuffers();
    static void DebugOutputLandShaderData();
    void GetColorA(int iblock, int index, NiColorA& color) const;
    static unsigned short* GetDefTriListBLOCK();
    static TESLandTexture* GetDefaultTexture();
    bool GetLandColor(const COORD_DATA& cdata, NiColorA& color);
    static void RemoveFromLandShaderBuffers(TESObjectLAND* apLand);
    static void UpdateGPUShaderBuffers();
};
