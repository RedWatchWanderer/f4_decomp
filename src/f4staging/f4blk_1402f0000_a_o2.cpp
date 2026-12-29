// src/f4staging/f4blk_1402f0000_a_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include "BSFixedString.h"
#include <stdint.h>
#include <intrin.h>

// @f4 0x1402fa050
namespace f4m_1402fa050 {
namespace BSResource {
struct ID;
}

class TESObjectLIGH;
class BGSExplosion;
class BGSSoundDescriptorForm;
class TESObjectWEAP;
class BGSTextureSet;
class BGSCollisionLayer;
class BGSProjectile;

class TESModel {
public:
    void* __vftable;
    BSFixedString cModel;            // +0x08
    BSResource::ID* pTexturesA;      // +0x10
    BSResource::ID* pMaterialsA;     // +0x18
    unsigned int* pAddonsA;          // +0x20
    unsigned char uiNumTextures;     // +0x28
    unsigned char uiNumTexturesSRGB; // +0x29
    unsigned char uiNumAddons;       // +0x2a
    unsigned char NumMaterials;      // +0x2b
    unsigned char cFlags;            // +0x2c
};

typedef void (__fastcall *InitializeDataComponentFunc)(TESModel*);

struct TESModel_vtable {
    void* reserved1;
    void* reserved2;
    InitializeDataComponentFunc InitializeDataComponent;
};

struct BGSProjectileData {
    unsigned int iFlags;                      // +0x00
    float fGravity;                           // +0x04
    float fSpeed;                             // +0x08
    float fRange;                             // +0x0c
    TESObjectLIGH* pLight;                    // +0x10
    TESObjectLIGH* pMuzzleFlashLight;         // +0x18
    float fExplosionProximity;                // +0x20
    float fExplosionTimer;                    // +0x24
    BGSExplosion* pExplosionType;             // +0x28
    BGSSoundDescriptorForm* pActiveSoundLoop; // +0x30
    float fMuzzleFlashDuration;               // +0x38
    float fFadeOutTime;                       // +0x3c
    float fForce;                             // +0x40
    BGSSoundDescriptorForm* pCountdownSound;  // +0x48
    BGSSoundDescriptorForm* pDeactivateSound; // +0x50
    TESObjectWEAP* pDefaultWeaponSource;      // +0x58
    float fConeSpread;                        // +0x60
    float fCollisionRadius;                   // +0x64
    float fLifetime;                          // +0x68
    float fRelaunchInterval;                  // +0x6c
    BGSTextureSet* pDecalData;                // +0x70
    BGSCollisionLayer* pCollisionLayer;       // +0x78
    BGSProjectile* pVATSProjectile;           // +0x80
    unsigned char ucTracerFrequency;          // +0x88
};

enum SOUND_LEVEL : int {
    SOUND_LEVEL_LOUD = 0,
    SOUND_LEVEL_NORMAL = 1,
    SOUND_LEVEL_SILENT = 2,
    SOUND_LEVEL_VERY_LOUD = 3,
    SOUND_LEVEL_QUIET = 4,
    SOUND_LEVEL_COUNT = 5,
};

class BGSProjectile {
public:
    virtual void InitializeData();

    char pad08[0xb8];                // base classes
    BGSProjectileData Data;          // +0xc0
    TESModel MuzzleFlashModel;       // +0x150
    SOUND_LEVEL eSoundLevel;         // +0x180
};

extern "C" float DAT_1436e2448;

// src: PC_PDB_2019 0x1402fa050
void BGSProjectile::InitializeData()
{
    *(uint64_t*)&Data.iFlags = 0x10000;
    Data.fSpeed = 1000.0f;
    Data.fRange = 4000.0f;
    *(uint64_t*)&Data.fCollisionRadius = 0x41200000;
    *(uint64_t*)&Data.fExplosionProximity = 0;
    Data.pLight = nullptr;
    Data.pMuzzleFlashLight = nullptr;
    Data.pExplosionType = nullptr;
    Data.pActiveSoundLoop = nullptr;
    *(uint64_t*)&Data.fMuzzleFlashDuration = 0;
    Data.fForce = 0.0f;
    Data.pCountdownSound = nullptr;
    Data.pDeactivateSound = nullptr;
    Data.pDefaultWeaponSource = nullptr;
    Data.fConeSpread = 0.0f;
    TESModel* p_MuzzleFlashModel = &MuzzleFlashModel;
    float relaunchInterval = DAT_1436e2448;
    *(void**)((char*)p_MuzzleFlashModel - 0x20) = nullptr;
    *(void**)((char*)p_MuzzleFlashModel - 0x18) = nullptr;
    *(float*)((char*)p_MuzzleFlashModel - 0x24) = relaunchInterval;
    *(void**)((char*)p_MuzzleFlashModel - 0x10) = nullptr;
    *(unsigned char*)((char*)p_MuzzleFlashModel - 8) = 0;
    ((TESModel_vtable*)p_MuzzleFlashModel->__vftable)->InitializeDataComponent(p_MuzzleFlashModel);
    eSoundLevel = SOUND_LEVEL_NORMAL;
}
}   // namespace f4m_1402fa050

// @f4 0x1402fa110
namespace f4m_1402fa110 {
// Loads a projectile record from the plugin file:
// reads every chunk and converts the old DATA layout.

enum ENUM_FORM_ID : int;
enum CHUNK_ID : int;

enum SOUND_LEVEL : int {
    SOUND_LEVEL_LOUD = 0,
    SOUND_LEVEL_NORMAL = 1,
    SOUND_LEVEL_SILENT = 2,
    SOUND_LEVEL_VERY_LOUD = 3,
    SOUND_LEVEL_QUIET = 4,
    SOUND_LEVEL_COUNT = 5,
};

class TESObjectLIGH;
class BGSExplosion;
class BGSSoundDescriptorForm;
class TESObjectWEAP;
class BGSTextureSet;
class BGSCollisionLayer;
class BGSProjectile;

struct FORM
{
    char pad00[0x14];
    unsigned short sFormVersion; // +0x14
    unsigned short pad16;
};

class TESFile
{
public:
    char pad000[0x29c];
    FORM m_currentform;             // +0x29c
    uint32_t m_currentchunkID;      // +0x2b4
    unsigned int m_actualChunkSize; // +0x2b8

    ENUM_FORM_ID GetTESForm() throw();
    CHUNK_ID GetTESChunk() throw();
    bool NextChunk() throw();
    bool GetChunkData(void* apData, unsigned int auiMaxSize) throw();
    bool GetChunkData(char* apData) throw();
};

enum MEM_CONTEXT : int;

extern __declspec(thread) uint32_t DAT_146a8c9c0;

struct AutoMemContext
{
    explicit AutoMemContext(uint32_t context) throw() : iOldMemContext(static_cast<MEM_CONTEXT>(DAT_146a8c9c0)) { DAT_146a8c9c0 = context; }
    void Restore() throw() { DAT_146a8c9c0 = static_cast<uint32_t>(iOldMemContext); }
    MEM_CONTEXT iOldMemContext;
};

namespace MemoryManager {
struct AutoScrapBuffer
{
    void* pPtr;

    AutoScrapBuffer(unsigned __int64 auiSize, unsigned __int64 auiAlignment) throw();
    ~AutoScrapBuffer() throw();
};
}   // namespace MemoryManager

namespace BGSMod {
namespace Template {
class Items
{
public:
    void Load(TESFile* apFile);
};
}   // namespace Template
}   // namespace BGSMod

namespace BSStreamer {
class ScrapAllocator
{
public:
    char* BufferA;               // +0x00
    unsigned int uiSize;         // +0x08
    uint32_t pad0c;
protected:
    void Allocate();
    void Free();
};

class ScrapStreamer : public ScrapAllocator
{
public:
    char* pLoc;                  // +0x10
    unsigned short usVersion;    // +0x18

    using ScrapAllocator::Allocate;
    using ScrapAllocator::Free;
};
}   // namespace BSStreamer

// Old (version < 0x2f) DATA layout.
struct OldLoadData
{
    unsigned int iFlags;
    float fGravity;
    float fSpeed;
    float fRange;
    TESObjectLIGH* pLight;
    TESObjectLIGH* pMuzzleFlashLight;
    float rate;                  // +0x20
    float fExplosionProximity;
    float fExplosionTimer;
    BGSExplosion* pExplosionType;
    BGSSoundDescriptorForm* pActiveSoundLoop;
    float fMuzzleFlashDuration;
    float fFadeOutTime;
    float fForce;
    BGSSoundDescriptorForm* pCountdownSound;
    BGSSoundDescriptorForm* pDeactivateSound;
    TESObjectWEAP* pDefaultWeaponSource;
    float fConeSpread;
    float fCollisionRadius;
    float fLifetime;
    float fRelaunchInterval;
    BGSTextureSet* pDecalData;
    BGSCollisionLayer* pCollisionLayer;
};

struct BGSProjectileData
{
    unsigned int iFlags;                      // +0x00
    float fGravity;                           // +0x04
    float fSpeed;                             // +0x08
    float fRange;                             // +0x0c
    TESObjectLIGH* pLight;                    // +0x10
    TESObjectLIGH* pMuzzleFlashLight;         // +0x18
    float fExplosionProximity;                // +0x20
    float fExplosionTimer;                    // +0x24
    BGSExplosion* pExplosionType;             // +0x28
    BGSSoundDescriptorForm* pActiveSoundLoop; // +0x30
    float fMuzzleFlashDuration;               // +0x38
    float fFadeOutTime;                       // +0x3c
    float fForce;                             // +0x40
    BGSSoundDescriptorForm* pCountdownSound;  // +0x48
    BGSSoundDescriptorForm* pDeactivateSound; // +0x50
    TESObjectWEAP* pDefaultWeaponSource;      // +0x58
    float fConeSpread;                        // +0x60
    float fCollisionRadius;                   // +0x64
    float fLifetime;                          // +0x68
    float fRelaunchInterval;                  // +0x6c
    BGSTextureSet* pDecalData;                // +0x70
    BGSCollisionLayer* pCollisionLayer;       // +0x78
    BGSProjectile* pVATSProjectile;           // +0x80
    unsigned char ucTracerFrequency;          // +0x88

    void LoadFrom(const BSStreamer::ScrapStreamer& arStreamer);
};

class TESFullName
{
public:
    char pad00[0x10];
    static void LoadFullNameChunk(TESFullName* apFullName, TESFile* apFile);
};

class TESModel
{
public:
    virtual void V00(); virtual void V01(); virtual void V02(); virtual void V03(); virtual void V04();
    virtual void V05(); virtual void V06(); virtual void V07(); virtual void SetModel(const char* apModel) throw();

    char pad08[0x28];

    static void LoadModelChunk(TESModel* apModel, TESFile* apFile);
    static void LoadModelChildDataChunk(TESModel* apModel, TESFile* apFile);
};

class BGSDestructibleObjectForm
{
public:
    char pad00[0x10];
    static void LoadChunk(BGSDestructibleObjectForm* apDestruct, TESFile* apFile);
};

class TESForm
{
public:
    virtual void V00(); virtual void V01(); virtual void V02(); virtual void V03(); virtual void V04();
    virtual void V05(); virtual void V06(); virtual void V07(); virtual void ClearData(); virtual bool Load(TESFile* apFile) throw();
    virtual void V10(); virtual void V11(); virtual void V12(); virtual void V13(); virtual void V14();
    virtual void V15(); virtual void V16(); virtual void V17(); virtual void V18(); virtual void V19();
    virtual void V20(); virtual void V21(); virtual void V22(); virtual void V23(); virtual void V24();
    virtual void V25(); virtual void V26(); virtual void V27(); virtual void V28(); virtual void V29();
    virtual void V30(); virtual void V31(); virtual void V32(); virtual void V33(); virtual void V34();
    virtual void V35(); virtual void V36(); virtual void V37(); virtual void V38(); virtual void V39();
    virtual void V40(); virtual void V41(); virtual void V42(); virtual void LoadObjectBound(TESFile* apFile); virtual void V44();
    virtual void LoadPreviewTransform(TESFile* apFile); virtual void V46(); virtual void V47(); virtual void V48(); virtual void V49();
    virtual void V50(); virtual void V51(); virtual void V52(); virtual void V53(); virtual void V54();
    virtual void V55(); virtual void V56(); virtual void V57(); virtual const char* GetFormEditorID() const; virtual bool SetFormEditorID(const char* apID) throw();
    virtual void V60(); virtual void V61(); virtual void V62(); virtual void V63(); virtual void V64();
    virtual void V65(); virtual void V66(); virtual void V67(); virtual BGSMod::Template::Items* GetObjectTemplate();

    void LoadForm(TESFile* apFile);
    void SetInitialized(bool abInit);
    void LoadData(TESFile* apFile, void* apData, unsigned short asSize);
    void LoadVMData(TESFile* apFile) const;
    void LoadSoundTagComponent(TESFile* apFile);
};

class BGSProjectile : public TESForm
{
public:
    virtual bool Load(TESFile* apFile) throw();

    uint64_t pad08[12];
    TESFullName fullName;                    // +0x68
    TESModel model;                          // +0x78
    char pad_a8[0x08];                       // +0xa8 (BGSPreloadable)
    BGSDestructibleObjectForm destructible;  // +0xb0
    BGSProjectileData Data;                  // +0xc0
    TESModel MuzzleFlashModel;               // +0x150
    SOUND_LEVEL eSoundLevel;                 // +0x180
};

// src: PC_PDB_2019 0x1402fa110
bool BGSProjectile::Load(TESFile* apFile) throw()
{
    if (static_cast<uint8_t>(apFile->GetTESForm()) != 0x33)
        return false;
    ClearData();
    LoadForm(apFile);
    SetInitialized(false);
    CHUNK_ID echunkid = apFile->GetTESChunk();
    while (echunkid) {
        {
            switch (static_cast<int32_t>(echunkid)) {
            case 'ATAD':
                if (apFile->m_currentform.sFormVersion < 0x2f) {
                    OldLoadData oldData;
                    LoadData(apFile, &oldData, 0x88);
                    Data.iFlags = oldData.iFlags;
                    Data.fGravity = oldData.fGravity;
                    Data.fSpeed = oldData.fSpeed;
                    Data.fRange = oldData.fRange;
                    Data.pLight = oldData.pLight;
                    Data.pMuzzleFlashLight = oldData.pMuzzleFlashLight;
                    Data.fExplosionProximity = oldData.fExplosionProximity;
                    Data.fExplosionTimer = oldData.fExplosionTimer;
                    Data.pExplosionType = oldData.pExplosionType;
                    Data.pActiveSoundLoop = oldData.pActiveSoundLoop;
                    Data.fMuzzleFlashDuration = oldData.fMuzzleFlashDuration;
                    Data.fFadeOutTime = oldData.fFadeOutTime;
                    Data.fForce = oldData.fForce;
                    Data.pCountdownSound = oldData.pCountdownSound;
                    Data.pDeactivateSound = oldData.pDeactivateSound;
                    Data.pDefaultWeaponSource = oldData.pDefaultWeaponSource;
                    Data.fConeSpread = oldData.fConeSpread;
                    Data.fCollisionRadius = oldData.fCollisionRadius;
                    Data.fLifetime = oldData.fLifetime;
                    Data.fRelaunchInterval = oldData.fRelaunchInterval;
                    Data.pDecalData = oldData.pDecalData;
                    Data.pCollisionLayer = oldData.pCollisionLayer;
                    Data.ucTracerFrequency = oldData.rate > 0.0f ? (uint8_t)(1.0f / oldData.rate) : 0;
                } else if (apFile->m_currentform.sFormVersion < 0x3e) {
                    LoadData(apFile, &Data, 0x90);
                } else {
                    LoadData(apFile, 0, 0);
                }
                break;
            case '2MAN':
                if (apFile->m_actualChunkSize)
                    TESModel::LoadModelChildDataChunk(&MuzzleFlashModel, apFile);
                break;
            case '1MAN':
                {
                    uint32_t size = apFile->m_actualChunkSize;
                    if (size) {
                        MemoryManager::AutoScrapBuffer buffer(size, 8);
                        char* pfilename = static_cast<char*>(buffer.pPtr);
                        apFile->GetChunkData(pfilename);
                        MuzzleFlashModel.SetModel(pfilename);
                    }
                }
                break;
            case 'DAMV':
                LoadVMData(apFile);
                break;
            case 'DIDE':
                {
                    AutoMemContext tempMemContext34(0x62);
                    {
                        MemoryManager::AutoScrapBuffer buffer(apFile->m_actualChunkSize, 8);
                        char* text = static_cast<char*>(buffer.pPtr);
                        apFile->GetChunkData(text, apFile->m_actualChunkSize);
                        SetFormEditorID(text);
                    }
                    tempMemContext34.Restore();
                }
                break;
            case 'DNBO':
                LoadObjectBound(apFile);
                break;
            case 'ETBO':
            case 'LMBO':
            case 'TLBO':
                {
                    BGSMod::Template::Items* ptemplate = GetObjectTemplate();
                    if (ptemplate)
                        ptemplate->Load(apFile);
                }
                break;
            case 'MANV':
                {
                    unsigned int itemp;
                    apFile->GetChunkData(&itemp, 4);
                    eSoundLevel = itemp > SOUND_LEVEL_COUNT ? SOUND_LEVEL_NORMAL : static_cast<SOUND_LEVEL>(itemp);
                }
                break;
            case 'MAND':
                {
                    BSStreamer::ScrapStreamer stream;
                    stream.uiSize = apFile->m_actualChunkSize;
                    stream.Allocate();
                    stream.pLoc = stream.BufferA;
                    stream.usVersion = apFile->m_currentform.sFormVersion;
                    if (apFile->GetChunkData(stream.BufferA, stream.uiSize))
                        Data.LoadFrom(stream);
                    stream.Free();
                }
                break;
            case 'LLUF':
                TESFullName::LoadFullNameChunk(&fullName, apFile);
                break;
            case 'NRTP':
                LoadPreviewTransform(apFile);
                break;
            case 'TSED':
            case 'DTSD':
            case 'CMAD':
                BGSDestructibleObjectForm::LoadChunk(&destructible, apFile);
                break;
            case 'LDOM':
            case 'TDOM':
                TESModel::LoadModelChunk(&model, apFile);
                break;
            case 'PCTS':
                LoadSoundTagComponent(apFile);
                break;
            }
        }
        if (!apFile->NextChunk())
            break;
        echunkid = apFile->GetTESChunk();
    }
    return true;
}
}   // namespace f4m_1402fa110

// @f4 0x1402fa6c0
namespace f4m_1402fa6c0 {
class TESFile;
class TESForm {
public:
  virtual ~TESForm();
  void *sourceFiles;
  unsigned formFlags, formID;
  unsigned short changeFlags;
  unsigned char formType;
  bool initialized() const { return ((formFlags >> 3) & 1) != 0; }
};
class TESObjectLIGH : public TESForm {};
class BGSExplosion : public TESForm {};
class TESObjectWEAP : public TESForm {};
class BGSTextureSet : public TESForm {};
class BGSCollisionLayer : public TESForm {};
class BGSSoundDescriptorForm;
extern TESFile *FUN_140153690(TESForm *, int);
extern void FUN_1401549f0(unsigned &, TESFile *);
extern TESForm *FUN_140152c90(unsigned);
extern BGSSoundDescriptorForm *FUN_14082f6b0(unsigned);
extern void FUN_140153d70(TESForm *, bool);

class BGSProjectile;
struct BGSProjectileData {
  unsigned flags;
  float gravity, speed, range;
  TESObjectLIGH *light, *muzzleFlashLight;
  float explosionProximity, explosionTimer;
  BGSExplosion *explosionType;
  BGSSoundDescriptorForm *activeSoundLoop;
  float muzzleFlashDuration, fadeOutTime, force;
  BGSSoundDescriptorForm *countdownSound, *deactivateSound;
  TESObjectWEAP *defaultWeaponSource;
  float coneSpread, collisionRadius, lifetime, relaunchInterval;
  BGSTextureSet *decalData;
  BGSCollisionLayer *collisionLayer;
  BGSProjectile *vatsProjectile;
  bool hasExplosion() const { return ((flags >> 1) & 1) != 0; }
};
template<class T> inline T *lookupForm(unsigned id) {
  return dynamic_cast<T *>(FUN_140152c90(id));
}
template<> inline BGSSoundDescriptorForm *lookupForm(unsigned id) {
  return FUN_14082f6b0(id);
}
template<class T> inline void linkForm(T *&field, TESForm *owner) {
  unsigned id = static_cast<unsigned>(reinterpret_cast<uintptr_t>(field));
  if (id) {
    FUN_1401549f0(id, FUN_140153690(owner, -1));
    field = lookupForm<T>(id);
  }
}
class BGSProjectile : public TESForm {
public:
  char boundObjectAndComponents[0xa0];
  BGSProjectileData data;
  void InitItemImpl();
};
// src: RTTI and public projectile property layout
void BGSProjectile::InitItemImpl() {
  if (!initialized()) {
    linkForm(data.light, this);
    linkForm(data.muzzleFlashLight, this);
    linkForm(data.explosionType, this);
    linkForm(data.activeSoundLoop, this);
    linkForm(data.countdownSound, this);
    linkForm(data.deactivateSound, this);
    linkForm(data.defaultWeaponSource, this);
    linkForm(data.decalData, this);
    linkForm(data.collisionLayer, this);
    linkForm(data.vatsProjectile, this);
    if (!data.hasExplosion())
      data.explosionType = 0;
    unsigned type = data.flags & 0x7f0000;
    if (type != 0x100000 && type != 0x20000 && type != 0x10000 && type != 0x400000)
      data.collisionRadius = 0;
    FUN_140153d70(this, true);
  }
}
}   // namespace f4m_1402fa6c0

// @f4 0x1402faa10
namespace f4m_1402faa10 {
class TESModel
{
public:
    virtual ~TESModel();
    virtual unsigned int GetFormComponentType() const;
    virtual void InitializeDataComponent();
    virtual void ClearDataComponent();
};

class BGSProjectile
{
public:
    virtual void ClearData();

    char     pad08[0x148];
    TESModel MuzzleFlashModel; // 0x150
};

// src: PC_PDB_2019 0x1402faa10
void BGSProjectile::ClearData()
{
    MuzzleFlashModel.ClearDataComponent();
}
}   // namespace f4m_1402faa10

// @f4 0x1402faa30
namespace f4m_1402faa30 {
class NiAVObject;
class BSFadeNode;
class BGSProjectile;
class TESObjectREFR;
class TESDataHandler;
class BSClonePools;
struct SaveLoadGameView;

template <class T>
class NiPointer
{
public:
    T* m_pObject; // +0x0
};

class NiAVObject
{
public:
    virtual void vf0();
    virtual void DeleteThis();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual BSFadeNode* IsFadeNode();
    int m_uiRefCount; // +0x8
    uint8_t padc[0xfc];
    int m_uFlags; // +0x108
};

class BGSProjectile
{
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual void vf63();
    virtual void vf64();
    virtual void vf65();
    virtual void vf66();
    virtual void vf67();
    virtual void vf68();
    virtual void vf69();
    virtual void vf70();
    virtual void vf71();
    virtual void vf72();
    virtual void vf73();
    virtual void vf74();
    virtual void vf75();
    virtual void vf76();
    virtual void vf77();
    virtual void Clone3D(TESObjectREFR* apRequester, NiPointer<NiAVObject>& arsp3d, bool aDeepCopy);
    virtual void vf79();
    virtual void vf80();
    virtual void vf81();
    virtual void vf82();
    virtual void vf83();
    virtual void vf84();
    virtual NiAVObject* LoadGraphics(TESObjectREFR*);
};

class TESObjectREFR
{
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual void vf63();
    virtual void vf64();
    virtual void vf65();
    virtual void vf66();
    virtual void vf67();
    virtual void vf68();
    virtual void vf69();
    virtual void vf70();
    virtual void vf71();
    virtual void vf72();
    virtual void vf73();
    virtual void vf74();
    virtual void vf75();
    virtual void vf76();
    virtual void vf77();
    virtual void vf78();
    virtual void vf79();
    virtual void vf80();
    virtual void vf81();
    virtual void vf82();
    virtual void vf83();
    virtual void vf84();
    virtual void vf85();
    virtual void vf86();
    virtual void vf87();
    virtual void vf88();
    virtual void vf89();
    virtual void vf90();
    virtual void vf91();
    virtual void vf92();
    virtual void vf93();
    virtual void vf94();
    virtual void vf95();
    virtual void vf96();
    virtual void vf97();
    virtual void vf98();
    virtual void vf99();
    virtual void vf100();
    virtual void vf101();
    virtual void vf102();
    virtual void vf103();
    virtual void vf104();
    virtual void vf105();
    virtual void vf106();
    virtual void vf107();
    virtual void vf108();
    virtual void vf109();
    virtual void vf110();
    virtual void vf111();
    virtual void vf112();
    virtual void vf113();
    virtual void vf114();
    virtual void vf115();
    virtual void vf116();
    virtual void vf117();
    virtual void vf118();
    virtual void vf119();
    virtual void vf120();
    virtual void vf121();
    virtual void vf122();
    virtual void vf123();
    virtual void vf124();
    virtual void vf125();
    virtual void vf126();
    virtual void vf127();
    virtual void vf128();
    virtual void vf129();
    virtual void vf130();
    virtual void vf131();
    virtual void vf132();
    virtual void vf133();
    virtual void vf134();
    virtual void vf135();
    virtual void vf136();
    virtual void vf137();
    virtual void vf138();
    virtual void vf139();
    virtual void vf140();
    virtual void vf141();
    virtual void vf142();
    virtual void vf143();
    virtual void vf144();
    virtual void vf145();
    virtual void vf146();
    virtual void vf147();
    virtual void vf148();
    virtual void vf149();
    virtual void vf150();
    virtual void vf151();
    virtual void vf152();
    virtual void vf153();
    virtual void vf154();
    virtual void vf155();
    virtual void vf156();
    virtual void vf157();
    virtual void vf158();
    virtual void vf159();
    virtual void vf160();
    virtual void vf161();
    virtual void vf162();
    virtual void vf163();
    virtual void vf164();
    virtual void vf165();
    virtual void vf166();
    virtual void vf167();
    virtual void vf168();
    virtual void vf169();
    virtual void vf170();
    virtual void vf171();
    virtual void vf172();
    virtual void vf173();
    virtual void vf174();
    virtual void vf175();
    virtual void vf176();
    virtual void vf177();
    virtual void vf178();
    virtual void vf179();
    virtual void vf180();
    virtual void vf181();
    virtual void vf182();
    virtual void vf183();
    virtual void vf184();
    virtual void vf185();
    virtual void vf186();
    virtual void vf187();
    virtual void vf188();
    virtual void vf189();
    virtual void vf190();
    virtual void vf191();
    virtual void vf192();
    virtual void vf193();
    virtual void vf194();
    virtual void vf195();
    virtual void vf196();
    virtual void vf197();
    virtual unsigned char vf198(unsigned int);
    uint8_t pad8[0xc];
    unsigned int iFormID; // +0x14
    uint8_t pad18[0x1b0];
    void* m1c8; // +0x1c8
    uint8_t pad1d0[0x40];
    NiAVObject* m210; // +0x210
};

struct SaveLoadGameView
{
    uint8_t pad0[0x360];
    int m360; // +0x360
};

class BSFadeNode
{
public:
    uint8_t pad0[0x108];
    __int64 m_uFlags; // +0x108
    uint8_t pad110[0x90];
    float fCurrentFade; // +0x1a0
};

class TESDataHandler
{
public:
    bool IsFormIDCreated(unsigned int aiFormID);
};

class BSClonePools
{
public:
    bool RequestClone(NiAVObject* apKey, NiPointer<NiAVObject>& aspClone);
};

extern SaveLoadGameView* DAT_145a73360;
extern TESDataHandler* DAT_1458cf080;
extern BSClonePools* DAT_1458d4bf0;
void* FUN_140325920(BGSProjectile*, TESObjectREFR*, NiAVObject*, NiPointer<NiAVObject>&, bool);

// src: PC_PDB_2019 0x1402faa30
void BGSProjectile::Clone3D(TESObjectREFR* apRequester, NiPointer<NiAVObject>& arsp3d, bool aDeepCopy)
{
    NiAVObject* ptmp;
    NiAVObject* ploadedArt;
    bool created;
    unsigned char result4;
    BSFadeNode* pfn;
    if (arsp3d.m_pObject != 0)
    {
        ptmp = arsp3d.m_pObject;
        arsp3d.m_pObject = 0;
        long count0 = _InterlockedDecrement((long*)&ptmp->m_uiRefCount);
        if (count0 == 0)
        {
            ptmp->DeleteThis();
        }
    }
    if (apRequester != 0)
    {
        ploadedArt = LoadGraphics(apRequester);
        if (ploadedArt != 0)
        {
            created = DAT_1458cf080->IsFormIDCreated(apRequester->iFormID);
            if (created)
            {
                if ((((unsigned int)DAT_145a73360->m360 >> 1) & 1) == 0 && apRequester->m1c8 == 0)
                {
                    result4 = apRequester->vf198((unsigned int)DAT_145a73360->m360 >> 1);
                    if (result4 == 0)
                    {
                        DAT_1458d4bf0->RequestClone(ploadedArt, arsp3d);
                        if (arsp3d.m_pObject == 0)
                        {
                            goto L_c2;
                        }
                        apRequester->m210 = ploadedArt;
                    }
                }
            }
        }
        if (arsp3d.m_pObject != 0)
        {
            goto L_e0;
        }
        L_c2: ;
        FUN_140325920(this, apRequester, ploadedArt, arsp3d, aDeepCopy);
    }
    if (arsp3d.m_pObject != 0)
    {
        L_e0: ;
        if ((((uint8_t)(((unsigned __int64)arsp3d.m_pObject->m_uFlags) >> 14) & 1)) != 0)
        {
            pfn = arsp3d.m_pObject->IsFadeNode();
            if (pfn != 0)
            {
                pfn->m_uFlags |= 0x8000;
                pfn->fCurrentFade = 1.0f;
            }
        }
    }
}
}   // namespace f4m_1402faa30

// @f4 0x1402fab60
namespace f4m_1402fab60 {
class TESObjectREFR;

class TESObject
{
public:
    void ClearRequesterHandle(TESObjectREFR* apRequester);
    virtual void UnClone3D(TESObjectREFR* apRequester);
};

class BGSProjectile : public TESObject
{
public:
    virtual void UnClone3D(TESObjectREFR* apRequester);
};

// src: PC_PDB_2019 0x1402fab60
void BGSProjectile::UnClone3D(TESObjectREFR* apRequester)
{
    ClearRequesterHandle(apRequester);
    if (apRequester != nullptr)
    {
        TESObject::UnClone3D(apRequester);
    }
}
}   // namespace f4m_1402fab60

// @f4 0x1402faba0
namespace f4m_1402faba0 {
class BGSSoundDescriptorForm;

extern BGSSoundDescriptorForm* DAT_1458e30d0;

class BGSProjectile
{
public:
    BGSSoundDescriptorForm* GetRicochetSound() const;
};

// src: PC_PDB_2019 0x1402faba0
BGSSoundDescriptorForm* BGSProjectile::GetRicochetSound() const
{
    return DAT_1458e30d0;
}
}   // namespace f4m_1402faba0

// @f4 0x1402fabb0
namespace f4m_1402fabb0 {
extern float DAT_1436e2448; // the default value

struct BGSProjectileData
{
    char  pad00[0x6c];
    float fRelaunchInterval; // 0x6c
};

class BGSProjectile
{
public:
    static float GetRelaunchInterval(const BGSProjectile* apProjectile);

    char              pad00[0xc0];
    BGSProjectileData Data; // 0xc0
};

// src: PC_PDB_2019 0x1402fabb0
float BGSProjectile::GetRelaunchInterval(const BGSProjectile* apProjectile)
{
    if (apProjectile)
        return apProjectile->Data.fRelaunchInterval;
    return DAT_1436e2448;
}
}   // namespace f4m_1402fabb0

// @f4 0x1402fabd0
namespace f4m_1402fabd0 {
enum COL_LAYER : int
{
    L_PROJECTILE = 6,
};

class BGSCollisionLayer
{
public:
    char      pad00[0x38];
    COL_LAYER uiCollisionIdx; // 0x38
};

struct BGSProjectileData
{
    char               pad00[0x78];
    BGSCollisionLayer* pCollisionLayer; // 0x78
};

class BGSProjectile
{
public:
    COL_LAYER GetCollisionLayer() const;

    char              pad00[0xc0];
    BGSProjectileData Data; // 0xc0
};

// src: PC_PDB_2019 0x1402fabd0
COL_LAYER BGSProjectile::GetCollisionLayer() const
{
    if (Data.pCollisionLayer)
        return Data.pCollisionLayer->uiCollisionIdx;
    return L_PROJECTILE;
}
}   // namespace f4m_1402fabd0

// @f4 0x1402fabf0
namespace f4m_1402fabf0 {
enum COL_LAYER : int
{
    L_PROJECTILE = 6,
};

class BGSProjectile
{
public:
    COL_LAYER GetDefaultCollisionLayer() const;
};

// src: PC_PDB_2019 0x1402fabf0
COL_LAYER BGSProjectile::GetDefaultCollisionLayer() const
{
    return L_PROJECTILE;
}
}   // namespace f4m_1402fabf0

// @f4 0x1402fac00
namespace f4m_1402fac00 {
struct BGSProjectileData {
    enum { TypeMask = 0x7f0000, Missile = 1 << 16, Grenade = 2 << 16, Hitscan = 1 };
    uint32_t flags;
    uint32_t type() const { return flags & TypeMask; }
    bool hitscan() const { return (flags & Hitscan) != 0; }
    bool passesSmallTransparent() const { return (flags >> 9) & 1; }
};
class BGSProjectile {
    const BGSProjectileData& data() const {
        return *reinterpret_cast<const BGSProjectileData*>(reinterpret_cast<const char*>(this) + 0xc0);
    }
public:
    bool CollidesWithSmallTransparentLayer() const;
};

// src: PC_PDB_2019 0x1402fac00
bool BGSProjectile::CollidesWithSmallTransparentLayer() const {
    const BGSProjectileData& projectile = data();
    bool collides = true;
    if (projectile.type() != BGSProjectileData::Grenade && (projectile.type() != BGSProjectileData::Missile || projectile.hitscan() || projectile.passesSmallTransparent())) collides = false;
    return collides;
}
}   // namespace f4m_1402fac00

// @f4 0x1402fac40
namespace f4m_1402fac40 {
struct BGSProjectileData
{
    unsigned int iFlags; // 0x00
};

class BGSProjectile
{
public:
    enum BGSProjectileFlags : int;

    void SetFlag(BGSProjectileFlags aeFlag, bool abValue);

    char              pad00[0xc0];
    BGSProjectileData Data; // 0xc0
};

// src: PC_PDB_2019 0x1402fac40
void BGSProjectile::SetFlag(BGSProjectileFlags aeFlag, bool abValue)
{
    if (abValue)
        Data.iFlags |= aeFlag;
    else
        Data.iFlags &= ~aeFlag;
}
}   // namespace f4m_1402fac40

// @f4 0x1402fac60
namespace f4m_1402fac60 {
enum ENUM_FORM_ID : int;

struct BGSProjectileData
{
    unsigned int iFlags;
};

class BGSProjectile
{
public:
    enum BGSProjectileFlags : int
    {
        MOTION_MISSILE = 0x10000,
        MOTION_GRENADE = 0x20000,
        MOTION_BEAM = 0x40000,
        MOTION_FLAMETHROWER = 0x80000,
        MOTION_CONE = 0x100000,
        MOTION_BARRIER = 0x200000,
        MOTION_ARROW = 0x400000,
        MOTIONTYPES = 0x7f0000,
    };

    char pad00[0xc0];
    BGSProjectileData Data;

    ENUM_FORM_ID GetProjectileRefFormType();
};

// src: PC_PDB_2019 0x1402fac60
ENUM_FORM_ID BGSProjectile::GetProjectileRefFormType()
{
    int value = Data.iFlags & MOTIONTYPES;
    int result;

    switch (value)
    {
    case MOTION_MISSILE:
        result = 0x42;
        break;
    case MOTION_GRENADE:
        result = 0x44;
        break;
    case MOTION_BEAM:
        result = 0x45;
        break;
    case MOTION_FLAMETHROWER:
        result = 0x46;
        break;
    case MOTION_CONE:
        result = 0x47;
        break;
    case MOTION_BARRIER:
        result = 0x48;
        break;
    case MOTION_ARROW:
        result = 0x43;
        break;
    default:
        result = 0;
        break;
    }

    return static_cast<ENUM_FORM_ID>(result);
}
}   // namespace f4m_1402fac60

// @f4 0x1402face0
namespace f4m_1402face0 {
class BGSProjectile
{
public:
    enum BGSProjectileFlags : int
    {
        MOTION_MISSILE = 0x10000,
        MOTION_GRENADE = 0x20000,
        MOTION_CONE = 0x100000,
        MOTION_ARROW = 0x400000,
    };

    static bool UsesCollisionRadius(BGSProjectileFlags aeMotionFlag);
};

// src: PC_PDB_2019 0x1402face0
bool BGSProjectile::UsesCollisionRadius(BGSProjectileFlags aeMotionFlag)
{
    return aeMotionFlag == MOTION_MISSILE ||
           aeMotionFlag == MOTION_GRENADE ||
           aeMotionFlag == MOTION_CONE ||
           aeMotionFlag == MOTION_ARROW;
}
}   // namespace f4m_1402face0

// @f4 0x1402fad10
namespace f4m_1402fad10 {
enum SOUND_LEVEL : int;

class AiFormulas
{
public:
    static int GetSoundLevelValue(SOUND_LEVEL aeSoundLevel, float afSoundLevelMult);
};

class BGSProjectile
{
public:
    int GetSoundLevelValue() const;

    char        pad00[0x180];
    SOUND_LEVEL eSoundLevel; // 0x180
};

// src: PC_PDB_2019 0x1402fad10
int BGSProjectile::GetSoundLevelValue() const
{
    return AiFormulas::GetSoundLevelValue(eSoundLevel, 1.0f);
}
}   // namespace f4m_1402fad10
