// TESWorldSpace
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides and further base classes.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "NiPoint2.h"
#include "TESForm.h"
#include "TESTexture.h"

class BGSEncounterZone;
class BGSLightingTemplate;
class BGSLocation;
class BGSMusicType;
class BGSTerrainManager;
class TESClimate;
class TESObjectCELL;
class TESWaterForm;

class TESWorldSpace : public TESForm
{
public:
    virtual bool IsParentForm();   // slot 60
    virtual bool IsFormTypeChild(unsigned char aeType);   // slot 62

    BGSMusicType* GetMusicType();
    TESWorldSpace* GetParentWorldSimple() const;
    TESObjectCELL* GetPersistentCell() const;
    bool QHasDefaultLeveledData() const;
    bool QHasMaxHeightData() const;
    void SetClimate(TESClimate* apClimate);
    void SetLODWaterType(TESWaterForm* apWater);
    void SetMusicType(BGSMusicType* apType);
    void SetWaterType(TESWaterForm* apWater);

protected:
    char pad20[0x50];
    TESObjectCELL* pPersistentCell;   // 0x70
    BGSTerrainManager* pTerrainManager;   // 0x78
    TESClimate* pClimate;   // 0x80
    unsigned char cFlags;   // 0x88
    char pad89[0x1];
    unsigned short sParentUseFlags;   // 0x8A
    unsigned char cWorldFlags;   // 0x8C
    char pad8D[0x83];
    TESObjectCELL* pSkyCell;   // 0x110
    char pad118[0x70];
    TESWorldSpace* pParentWorld;   // 0x188
    BGSLightingTemplate* pLightingTemplate;   // 0x190
    TESWaterForm* pWorldWater;   // 0x198
    TESWaterForm* pLODWater;   // 0x1A0
    float fLODWaterHeight;   // 0x1A8
    char pad1AC[0x24];
    BGSMusicType* pMusicType;   // 0x1D0
    NiPoint2 MinimumCoords;   // 0x1D8
    NiPoint2 MaximumCoords;   // 0x1E0
    char pad1E8[0x30];
    float fDefaultLandHeight;   // 0x218
    float fDefaultWaterHeight;   // 0x21C
    float fDistantLODMult;   // 0x220
    char pad224[0x4];
    BGSEncounterZone* pEncounterZone;   // 0x228
    BGSLocation* pLocation;   // 0x230
    TESTexture CanopyShadowTexture;   // 0x238
    TESTexture WaterEnvMap;   // 0x248
    char pad258[0x60];
    float fNorthRotation;   // 0x2B8
    char LvlDataCellStartX;   // 0x2BC
    char LvlDataCellStartY;   // 0x2BD
    unsigned char LvlDataCellWidthX;   // 0x2BE
    unsigned char LvlDataCellWidthY;   // 0x2BF
    unsigned char* pLvlDataCellA;   // 0x2C0
    unsigned char* pMaxHeightData;   // 0x2C8
};
