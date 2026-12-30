// TES
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: further base classes.
// TES derives from BSTEventSink<BSResource::Archive2::StreamOpenedEvent>, which is not written as a base here; its virtual functions are listed in the class.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"

template <class T0>
class BSTEventSource;
class GridCellArray;
class NavMeshInfoMap;
class NiAVObject;
class NiDirectionalLight;
class NiFogProperty;
class NiNode;
template <class T>
class NiPointer;
class Sky;
class TESObjectCELL;
class TESRegion;
class TESWorldSpace;
enum BSEventNotifyControl : int;

namespace BSResource {
namespace Archive2 {
class StreamOpenedEvent;
}
}

class TES
{
public:
    class ParticleObjectCache
    {
    public:
        void SetNext(TES::ParticleObjectCache* apNext);

        char pad00[0x8];
        NiPointer<NiAVObject>* pspClones;   // 0x8
        TES::ParticleObjectCache* pNext;   // 0x10
    };

    virtual ~TES();   // slot 0
    virtual BSEventNotifyControl ProcessEvent(const BSResource::Archive2::StreamOpenedEvent&, BSTEventSource<BSResource::Archive2::StreamOpenedEvent>*);   // slot 1

    unsigned int GetExteriorBufferSize() const;
    Sky* GetSky();
    TESWorldSpace* GetWorldSpace() const;
    void InitVars();
    void RunReferenceMovement();
    void SetAllowUnusedPurge(bool abAllow);
protected:
    void AddToBuffer(TESObjectCELL* apCell);
    void AddToExteriorBuffer(TESObjectCELL* apCell);
    void AddToInteriorBuffer(TESObjectCELL* apCell);

    char pad08[0x10];
    GridCellArray* pGridCellA;   // 0x18
    NiNode* pObjRoot;   // 0x20
    NiNode* pLODLandRoot;   // 0x28
    NiNode* pObjLODWaterRoot;   // 0x30
    NiDirectionalLight* pObjLight;   // 0x38
    NiFogProperty* pObjFog;   // 0x40
    int iCurrentGridX;   // 0x48
    int iCurrentGridY;   // 0x4C
    int iCurrentQueuedX;   // 0x50
    int iCurrentQueuedY;   // 0x54
    TESObjectCELL* pInteriorCell;   // 0x58
    TESObjectCELL** pInteriorBuffer;   // 0x60
    TESObjectCELL** pExteriorBuffer;   // 0x68
    unsigned int iTempInteriorBufferSize;   // 0x70
    unsigned int iTempExteriorBufferSize;   // 0x74
    int iSaveGridX;   // 0x78
    int iSaveGridY;   // 0x7C
    char pad80[0x8];
    void* pTACCallbackData;   // 0x88
    TESRegion* pTACRegionFilter;   // 0x90
    Sky* pSky;   // 0x98
    char padA0[0x10];
    unsigned int iTotalToLoad;   // 0xB0
    unsigned int iLoaded;   // 0xB4
    unsigned __int64 CellCaptureStartTime;   // 0xB8
    bool bDisablePercentageUpdate;   // 0xC0
    bool bShowLANDborders;   // 0xC1
    bool bFadeWhenLoading;   // 0xC2
    bool bForceUpdateMultiBoundExterior;   // 0xC3
    bool bCollisionBoxes;   // 0xC4
    bool bRunningCellTests;   // 0xC5
    bool bRunningCellTests2;   // 0xC6
    bool bRunningGraphicsTests;   // 0xC7
    bool bRunningCellListGraphicsTests;   // 0xC8
    bool bRunningSubmergedObjectTest;   // 0xC9
    bool bAllowUnusedPurge;   // 0xCA
    char padCB[0x1];
    float fCell_delta_x;   // 0xCC
    float fCell_delta_y;   // 0xD0
    char padD4[0x4];
    TESWorldSpace* pWorldSpace;   // 0xD8
    char padE0[0x38];
    TES::ParticleObjectCache* pParticleCacheHead;   // 0x118
    unsigned int iPlaceableWaterCount;   // 0x120
    char pad124[0x4];
    NavMeshInfoMap* pNavMeshInfoMap;   // 0x128
    char pad130[0x8];
};
