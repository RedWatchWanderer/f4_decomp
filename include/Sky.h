// Sky
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "NiColorA.h"
#include "SkyEffectController.h"

class Atmosphere;
class BGSArtObject;
class BGSLightingTemplate;
class BGSLoadGameBuffer;
template <class T>
class BSSimpleList;
class Clouds;
class ImageSpaceModifierInstanceForm;
class Moon;
class Precipitation;
class ReferenceEffect;
class SkySound;
class Stars;
class Sun;
class TESClimate;
class TESImageSpace;
class TESRegion;
class TESWeather;

class Sky
{
public:
    enum SKY_MODE : int;

private:
    virtual ~Sky();   // slot 0

public:
    void ClearSavedWeatherState();
    Clouds* GetClouds() const;
    static BGSArtObject* GetCurrentEffectArt();
    static Sky* GetInstance();
    Stars* GetStars() const;
    Sun* GetSun() const;
    float GetWindAngle() const;
    float GetWindSpeed() const;
    static bool ReferenceEffectRotatesWithCamera();
    void ReleaseWeatherOverride();
    static void RemoveReferenceEffect(ReferenceEffect* apEffect);
    void ResetWeather();
    void Revert(BGSLoadGameBuffer*);

protected:
    char pad08[0x20];
    BGSLightingTemplate* pExtLightingOverride;   // 0x28
    char pad30[0x8];
    float fLightingTransition;   // 0x38
    float fLightingTransitionTimer;   // 0x3C
    TESClimate* pCurrentClimate;   // 0x40
    TESWeather* pCurrentWeather;   // 0x48
    TESWeather* pLastWeather;   // 0x50
    TESWeather* pDefaultWeather;   // 0x58
    TESWeather* pOverrideWeather;   // 0x60
    TESRegion* pCurrentRegion;   // 0x68
    Atmosphere* pAtmosphere;   // 0x70
    Stars* pStars;   // 0x78
    Sun* pSun;   // 0x80
    Clouds* pClouds;   // 0x88
    Moon* pMasser;   // 0x90
    Moon* pSecunda;   // 0x98
    Precipitation* pPrecip;   // 0xA0
    char padA8[0x210];
    NiColorA PrevSpecTintFres;   // 0x2B8
    TESImageSpace* pPrevImageSpace;   // 0x2C8
    float fPrevFogDistancesA[8];   // 0x2D0
    float fPrevFogHeight;   // 0x2F0
    float fPrevFogPower;   // 0x2F4
    float fPrevFogClamp;   // 0x2F8
    float fPrevFogHighDensityScale;   // 0x2FC
    float fLastExtWetness;   // 0x300
    char pad304[0x18];
    float fWindSpeed;   // 0x31C
    float fWindAngle;   // 0x320
    float fWindTurbulence;   // 0x324
    float fFogDistances[8];   // 0x328
    float fFogHeight;   // 0x348
    float fFogPower;   // 0x34C
    float fFogClamp;   // 0x350
    float fFogHighDensityScale;   // 0x354
    float fCurrentGameHour;   // 0x358
    float fLastWeatherUpdate;   // 0x35C
    float fCurrentWeatherPct;   // 0x360
    float fLastWindDirection;   // 0x364
    float fLastWindDirectionRange;   // 0x368
    Sky::SKY_MODE eMode;   // 0x36C
    BSSimpleList<SkySound*>* pSkySoundList;   // 0x370
    float fFlash;   // 0x378
    char pad37C[0x4];
    unsigned __int64 uiFlashTime;   // 0x380
    unsigned int uiLastMoonPhaseUpdate;   // 0x388
    float fWindowReflectionTimer;   // 0x38C
    float fAccelBeginPct;   // 0x390
    unsigned int uiFlags;   // 0x394
    ImageSpaceModifierInstanceForm* pCurrentWeatherImageSpaceMod;   // 0x398
    ImageSpaceModifierInstanceForm* pCurrentWeatherImageSpaceMod2;   // 0x3A0
    ImageSpaceModifierInstanceForm* pLastWeatherImageSpaceMod;   // 0x3A8
    ImageSpaceModifierInstanceForm* pLastWeatherImageSpaceMod2;   // 0x3B0
    char pad3B8[0x54];
    float fAmbientSpecularFresnel;   // 0x40C
    float fAuroraInStart;   // 0x410
    float fAuroraIn;   // 0x414
    float fAuroraOutStart;   // 0x418
    float fAuroraOut;   // 0x41C
    char pad420[0x10];
    SkyEffectController EffectController;   // 0x430
    char pad438[0x48];
};
