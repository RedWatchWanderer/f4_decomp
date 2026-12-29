// TESObjectCELL
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: further base classes.
#pragma once
#include "f4_common.h"
#include "BSSpinLock.h"
#include "TESForm.h"

class BGSLightingTemplate;
struct LOADED_CELL_DATA;
class NavMeshArray;
class TESObjectLAND;

class TESObjectCELL : public TESForm
{
public:
    virtual bool IsParentForm();   // slot 60

    static bool CheckNeedLootBag();
    static unsigned int GetHoursToClearCorpses();
    BGSLightingTemplate* GetLightingTemplate() const;
    NavMeshArray* GetNavMeshArray();
    static bool IsFormTypeCellChild(unsigned char aeType);
    static unsigned int QNonOccluderCombinedObjectBit();
    unsigned short QVisCalcDate() const;
    void SetLightingTemplate(BGSLightingTemplate* apTemplate);
private:
    LOADED_CELL_DATA* GetLoadedData();

public:
    char pad20[0x10];
    BSSpinLock GrassCreateLock;   // 0x30
    BSSpinLock GrassTaskLock;   // 0x38
    unsigned short sCellFlags;   // 0x40, private in the original
private:
    unsigned short sCellGameFlags;   // 0x42
    unsigned char cCellState;   // 0x44
    bool bAutoWaterLoaded;   // 0x45
    bool bCellDetached;   // 0x46
    char pad47[0x11];
    TESObjectLAND* pCellLand;   // 0x58
    float fWaterHeight;   // 0x60
    char pad64[0x4];
    NavMeshArray* pNavMeshes;   // 0x68
    char pad70[0x50];
    BSSpinLock kSpinLock;   // 0xC0
    char padC8[0x8];
    LOADED_CELL_DATA* pLoadedData;   // 0xD0
    BGSLightingTemplate* pLightingTemplate;   // 0xD8
    char padE0[0x8];
    unsigned int RootVisibilityCellID;   // 0xE8
    unsigned short usVisCalcDate;   // 0xEC
    unsigned short usPreCombineDate;   // 0xEE
};
