// BGSLightingTemplate
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BGSDirectionalAmbientLightingColors.h"
#include "INTERIOR_DATA.h"
#include "TESForm.h"

class BGSGodRays;

class BGSLightingTemplate : public TESForm
{
public:
    unsigned int GetDataAmbient();
    float GetDataClipDist();
    unsigned int GetDataDirectional();
    float GetDataDirectionalFade();
    unsigned int GetDataDirectionalXY();
    unsigned int GetDataDirectionalZ();
    float GetDataFogClamp();
    unsigned int GetDataFogFar();
    unsigned int GetDataFogNear();
    float GetDataLightFadeEnd();
    float GetDataLightFadeStart();
    void SetDataAmbient(unsigned int aiVal);
    void SetDataClipDist(float afVal);
    void SetDataDirectional(unsigned int aiVal);
    void SetDataDirectionalFade(float afVal);
    void SetDataFogClamp(float afVal);
    void SetDataFogFar(unsigned int aiVal);
    void SetDataFogFarPlane(float afVal);
    void SetDataFogHeightMid(float afVal);
    void SetDataFogHighFar(unsigned int aiVal);
    void SetDataFogHighNear(unsigned int aiVal);
    void SetDataFogNear(unsigned int aiVal);
    void SetDataFogNearPlane(float afVal);
    void SetDataFogPower(float afVal);
    void SetDataLightFadeEnd(float afVal);
    void SetDataLightFadeStart(float afVal);

protected:
    INTERIOR_DATA Data;   // 0x20
    char padAC[0x4];
    BGSGodRays* pGodRays;   // 0xB0
    BGSDirectionalAmbientLightingColors DirectionalAmbientLightingColors;   // 0xB8
};
