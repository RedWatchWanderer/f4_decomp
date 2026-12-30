// TESObjectCELL
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides and further base classes.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "BSSpinLock.h"
#include "TESForm.h"

class BGSLightingTemplate;
template <class T0, class T1>
struct BSTDefaultScatterTable;
template <class T0, class T1, template<class, class> class T2>
class BSTHashMap;
struct LOADED_CELL_DATA;
class NavMeshArray;
class TESObjectLAND;

class TESObjectCELL : public TESForm
{
public:
    struct RENDER_FAILURE_DATA;
    enum CELL_CULL_NODE : int
    {
        CCN_ACTOR,
        CCN_MARKER,
        CCN_LAND,
        CCN_STATIC,
        CCN_DYNAMIC,
        CCN_OCCLUSION_PLANE,
        CCN_PORTAL,
        CCN_MULTIBOUND,
        CCN_COLLISION,
        CCN_LIGHT_MARKER,
        CCN_SOUND_MARKER,
        CCN_WATER,
        NUM_CCN,
    };

    virtual TESForm* CreateDuplicateForm(bool, BSTHashMap<TESForm*,TESForm*,BSTDefaultScatterTable>* apCopyMap);   // slot 12
    virtual bool IsParentForm();   // slot 60

    static bool CheckNeedLootBag();
    static void DefaultRenderTestCallback(TESObjectCELL::RENDER_FAILURE_DATA* apFailureData, void*);
    static unsigned int GetHoursToClearCorpses();
    BGSLightingTemplate* GetLightingTemplate() const;
    NavMeshArray* GetNavMeshArray();
    static bool IsFormTypeCellChild(unsigned char aeType);
    static bool IsNodeCulled(TESObjectCELL::CELL_CULL_NODE aiNode);
    static unsigned int QNonOccluderCombinedObjectBit();
    unsigned short QVisCalcDate() const;
    static void SaveRenderFailureData(TESObjectCELL::RENDER_FAILURE_DATA* apFailureData);
    void SetLightingTemplate(BGSLightingTemplate* apTemplate);
    static void SetNodeCulled(TESObjectCELL::CELL_CULL_NODE aiNode, bool abVal);
private:
    LOADED_CELL_DATA* GetLoadedData();

public:
    char pad20[0x10];
    BSSpinLock GrassCreateLock;   // 0x30
    BSSpinLock GrassTaskLock;   // 0x38
    unsigned short sCellFlags;   // 0x40, private in the original
private:
    unsigned short sCellGameFlags;   // 0x42
public:
    unsigned char cCellState;   // 0x44, private in the original
private:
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
