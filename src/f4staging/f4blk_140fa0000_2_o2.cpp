// src/f4staging/f4blk_140fa0000_2_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include <stdint.h>
#include <stddef.h>
#include "TESForm.h"
#include "BSHandleRefObject.h"
#include "BSTEventSink.h"
#include "TESObjectREFR.h"
#include "MemoryManager.h"
#include "NiRefObject.h"
#include "BSTArray.h"

// @f4 0x140fa2030
namespace f4m_140fa2030 {
class AlchemyItem;

class MissileProjectile
{
public:
    MissileProjectile();

    void** pVtable;
    char pad08[0x12];
    unsigned char cFormType;
    char pad1b[0x5];
    void** pVtable20;
    char pad28[0x8];
    void** pVtable30;
    void** pVtable38;
    void** pVtable40;
    void** pVtable48;
    void** pVtable50;
    void** pVtable58;
    char pad60[0x260];
};

class ArrowProjectile : public MissileProjectile
{
public:
    ArrowProjectile();

    AlchemyItem* pPoison;
};

extern void* DAT_142d51fb8[];
extern void* DAT_142d52718[];
extern void* DAT_142d52730[];
extern void* DAT_142d52748[];
extern void* DAT_142d52760[];
extern void* DAT_142d52778[];
extern void* DAT_142d52850[];
extern void* DAT_142d52878[];

// src: PC_PDB_2019 0x140fa2030
ArrowProjectile::ArrowProjectile()
{
    pVtable = DAT_142d51fb8;
    pPoison = 0;
    pVtable20 = DAT_142d52718;
    cFormType = 0x43;
    pVtable30 = DAT_142d52730;
    pVtable38 = DAT_142d52748;
    pVtable40 = DAT_142d52760;
    pVtable48 = DAT_142d52778;
    pVtable50 = DAT_142d52850;
    pVtable58 = DAT_142d52878;
}
}   // namespace f4m_140fa2030

// @f4 0x140fa20c0
namespace f4m_140fa20c0 {
class ProjectileLaunchData {
public:
    char pad0[0x20];        // 0x00
    void* pShooter;         // 0x20
    char pad1[0x18];        // 0x28
    void* pFromAmmo;        // 0x40
    char pad2[0x30];        // 0x48
    void* pPoison;          // 0x78
};

class TESBoundObject {
public:
    char pad0[0x1a];        // 0x00
    unsigned char formType; // 0x1a
};

class AlchemyItem;
class MissileProjectile;
struct GlobalSettings {
    char pad0[0x360];       // 0x000
    uint32_t flags;         // 0x360
};

extern "C" {
    TESBoundObject* FUN_140fd3680(void* self, const ProjectileLaunchData& data);
    bool FUN_140153cc0(const void* form);
    void FUN_140d14a80(void* mgr, AlchemyItem* item);

    extern void* DAT_1459d6fd0;
    extern void* DAT_1458e32c8;
    extern GlobalSettings* DAT_145a73360;
    extern void* DAT_1458d0788;

    extern char DAT_142d51fb8[1];
    extern char DAT_142d52718[1];
    extern char DAT_142d52730[1];
    extern char DAT_142d52748[1];
    extern char DAT_142d52760[1];
    extern char DAT_142d52778[1];
    extern char DAT_142d52850[1];
    extern char DAT_142d52878[1];
}

class MissileProjectile {
public:
    MissileProjectile(const ProjectileLaunchData& data);
};

class ArrowProjectile : public MissileProjectile {
public:
    ArrowProjectile(const ProjectileLaunchData& arLaunchData); // src: PC_PDB_2019 0x140fa20c0
private:
    void* vtable0;          // 0x000
    char pad0[0x12];        // 0x008
    unsigned char formType; // 0x01a
    char pad1[0x5];         // 0x01b
    void* vtable1;          // 0x020
    char pad2[0x8];         // 0x028
    void* vtable2;          // 0x030
    void* vtable3;          // 0x038
    void* vtable4;          // 0x040
    void* vtable5;          // 0x048
    void* vtable6;          // 0x050
    void* vtable7;          // 0x058
    char pad3[0x260];       // 0x060
    AlchemyItem* pPoison;   // 0x2c0
};

ArrowProjectile::ArrowProjectile(const ProjectileLaunchData& arLaunchData)
    : MissileProjectile(arLaunchData)
{
    vtable0 = DAT_142d51fb8;
    formType = 0x43;
    vtable1 = DAT_142d52718;
    vtable2 = DAT_142d52730;
    vtable3 = DAT_142d52748;
    vtable4 = DAT_142d52760;
    vtable5 = DAT_142d52778;
    vtable6 = DAT_142d52850;
    vtable7 = DAT_142d52878;

    void* shooter = arLaunchData.pShooter;
    if (shooter && shooter == DAT_1459d6fd0) {
        void* ammo = arLaunchData.pFromAmmo;
        if (ammo && ammo == DAT_1458e32c8) {
            TESBoundObject* obj = FUN_140fd3680(this, arLaunchData);
            pPoison = (obj && obj->formType == 0x30) ? (AlchemyItem*)obj : nullptr;
        } else {
            pPoison = (AlchemyItem*)arLaunchData.pPoison;
        }
    } else {
        pPoison = (AlchemyItem*)arLaunchData.pPoison;
    }

    if (pPoison && FUN_140153cc0(pPoison)) {
        GlobalSettings* gs = DAT_145a73360;
        if (!gs || (((uint8_t)(gs->flags >> 1)) & 1) == 0)
            FUN_140d14a80(DAT_1458d0788, pPoison);
    }
}
}   // namespace f4m_140fa20c0

// @f4 0x140fa21d0
namespace f4m_140fa21d0 {
class TESForm
{
public:
    bool IsCreated() const throw();
};

class AlchemyItem : public TESForm
{
};

class BGSCreatedObjectManager
{
public:
    void DecrementRef(AlchemyItem* apAlchItem) throw();
};

struct BGSSaveLoadGame
{
    char pad00[0x360];
    unsigned int iGlobalFlags;
};

class MissileProjectile
{
public:
    virtual ~MissileProjectile() throw();

    char pad08[0x18];
    void** pVtable20;
    char pad28[0x8];
    void** pVtable30;
    void** pVtable38;
    void** pVtable40;
    void** pVtable48;
    void** pVtable50;
    void** pVtable58;
    char pad60[0x260];
};

class ArrowProjectile : public MissileProjectile
{
public:
    virtual ~ArrowProjectile();

    AlchemyItem* pPoison;
};

extern void* DAT_142d51fb8[];
extern void* DAT_142d52718[];
extern void* DAT_142d52730[];
extern void* DAT_142d52748[];
extern void* DAT_142d52760[];
extern void* DAT_142d52778[];
extern void* DAT_142d52850[];
extern void* DAT_142d52878[];
extern BGSSaveLoadGame* DAT_145a73360;
extern BGSCreatedObjectManager* DAT_1458d0788;

// src: PC_PDB_2019 0x140fa21d0
ArrowProjectile::~ArrowProjectile()
{
    *reinterpret_cast<void***>(this) = DAT_142d51fb8;
    pVtable20 = DAT_142d52718;
    pVtable30 = DAT_142d52730;
    pVtable38 = DAT_142d52748;
    pVtable40 = DAT_142d52760;
    pVtable48 = DAT_142d52778;
    pVtable50 = DAT_142d52850;
    pVtable58 = DAT_142d52878;
    if (pPoison != nullptr && pPoison->IsCreated()) {
        BGSSaveLoadGame* pSaveLoadGame = DAT_145a73360;
        if (pSaveLoadGame == nullptr || (static_cast<uint8_t>(pSaveLoadGame->iGlobalFlags >> 1) & 1) == 0) {
            DAT_1458d0788->DecrementRef(pPoison);
        }
    }
}
}   // namespace f4m_140fa21d0

// @f4 0x140fa2290
namespace f4m_140fa2290 {
class Projectile
{
public:
    class Manager
    {
    public:
        void AddWobbleControl(Projectile* apProjectile);
    };

    struct ImpactArrayView
    {
        char pad00[0x10];
        uint32_t iSize;
    };

protected:
    virtual bool ProcessImpacts();

public:
    char pad08[0x108];
    ImpactArrayView ImpactsA; // +0x110 (iSize at +0x120)
    char pad124[0x13c];
    uint64_t uiFlags;         // +0x260

    bool TestFlag(uint32_t bit) const throw() { return (uiFlags >> bit) & 1; }
    void TurnOffParticles(bool abDetach);
};

class MissileProjectile : public Projectile
{
public:
    char pad268[0x50];
    uint32_t eImpactResult;   // +0x2b8

protected:
    virtual bool ProcessImpacts();
};

class ArrowProjectile : public MissileProjectile
{
public:
    virtual bool ProcessImpacts();
};

class CombatThreatMap
{
public:
    void RemoveThreat(TESForm* apForm);
};

extern Projectile::Manager* DAT_1458d32f0;
extern CombatThreatMap* DAT_1458d3478;

// src: PC_PDB_2019 0x140fa2290
// Unless flag bit 22 is set or ImpactsA is empty, turns off particles, adds wobble control for impact result 4
// (unless bit 25 is set), removes the combat threat, then delegates to MissileProjectile::ProcessImpacts.
bool ArrowProjectile::ProcessImpacts()
{
    if (!TestFlag(22) && ImpactsA.iSize) {
        TurnOffParticles(true);
        if (eImpactResult == 4 && !TestFlag(25)) {
            DAT_1458d32f0->AddWobbleControl(this);
        }
        DAT_1458d3478->RemoveThreat(reinterpret_cast<TESForm*>(this));
    }
    return MissileProjectile::ProcessImpacts();
}
}   // namespace f4m_140fa2290

// @f4 0x140fa2300
namespace f4m_140fa2300 {
// The gravity to fly under: the base gravity, scaled towards the unit gravity by the power (full power keeps
// the base gravity, none gives the unit value).
// Written after the matched Skyrim SE source of the same virtual (skyrim_decomp, CC0).

extern float DAT_143728958;   // the unit gravity the arrow's power scales from

class Projectile
{
public:
    virtual ~Projectile();
    virtual float GetGravity() const;

    char  pad08[0x210];
    float fPower; // 0x218
};

class ArrowProjectile : public Projectile
{
public:
    virtual float GetGravity() const;
};

// src: PC_PDB_2019 0x140fa2300
float ArrowProjectile::GetGravity() const
{
    float fgravity = Projectile::GetGravity();
    float fgravityRange = DAT_143728958 - fgravity;
    return DAT_143728958 - fgravityRange * fPower;
}
}   // namespace f4m_140fa2300

// @f4 0x140fa2340
namespace f4m_140fa2340 {
class CombatFormulas
{
public:
    static float GetArrowPowerSpeedMult(float afProjectilePower);
};

class Projectile
{
public:
    virtual float GetPowerSpeedMult() const;
};

class ArrowProjectile : public Projectile
{
public:
    virtual float GetPowerSpeedMult() const;
};

// src: PC_PDB_2019 0x140fa2340
float ArrowProjectile::GetPowerSpeedMult() const
{
    return CombatFormulas::GetArrowPowerSpeedMult(Projectile::GetPowerSpeedMult());
}
}   // namespace f4m_140fa2340

// @f4 0x140fa2360
namespace f4m_140fa2360 {
struct TBO_InstanceData
{
    char  pad00[0xc8];
    float ratio; // 0xc8
};

class TESObjectWEAP
{
public:
    char  pad00[0x260];
    float value; // 0x260
};

struct BGSObjectInstance
{
    TESObjectWEAP*    pObject;        // 0x00
    TBO_InstanceData* spInstanceData; // 0x08
};

class CombatFormulas
{
public:
    static float GetArrowWeaponSpeedMult(float afWeaponSpeed);
};

class Projectile
{
public:
    virtual float GetWeaponSpeedMult() const;

    char              pad08[0x230];
    BGSObjectInstance WeaponSource; // 0x238
};

class ArrowProjectile : public Projectile
{
public:
    virtual float GetWeaponSpeedMult() const;
};

// src: PC_PDB_2019 0x140fa2360
float ArrowProjectile::GetWeaponSpeedMult() const
{
    TESObjectWEAP* weapon = WeaponSource.pObject;
    if (weapon)
    {
        float value = WeaponSource.spInstanceData ? WeaponSource.spInstanceData->ratio : weapon->value;
        return CombatFormulas::GetArrowWeaponSpeedMult(value);
    }
    return 1.0f;
}
}   // namespace f4m_140fa2360

// @f4 0x140fa23b0
namespace f4m_140fa23b0 {
class ArrowProjectile
{
public:
    virtual bool ShouldReorient() const;
};

// src: PC_PDB_2019 0x140fa23b0
bool ArrowProjectile::ShouldReorient() const
{
    return true;
}
}   // namespace f4m_140fa23b0

// @f4 0x140fa23c0
namespace f4m_140fa23c0 {
// Whether the projectile counts against the limit: bit 22 of its flags.
// Written after the matched Skyrim SE source of the same virtual (skyrim_decomp, CC0).

class Projectile
{
public:
    virtual ~Projectile();

    char             pad08[0x258];
    unsigned __int64 uiFlags; // 0x260
};

class ArrowProjectile : public Projectile
{
public:
    virtual bool ShouldBeLimited() const;
};

// src: PC_PDB_2019 0x140fa23c0
bool ArrowProjectile::ShouldBeLimited() const
{
    return static_cast<bool>((uiFlags >> 22) & 1);
}
}   // namespace f4m_140fa23c0

// @f4 0x140fa23e0
namespace f4m_140fa23e0 {
class NiNode;

class NiAVObject
{
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual NiNode* IsNode();
};

class TESObjectREFR
{
public:
    static void CullAddonNodes(NiNode* apNode, bool abCull);
};

class Projectile
{
public:
    virtual void PostLoad3D(NiAVObject* ap3D);
    float GetSpeed() const;

    bool TestFlag(uint32_t bit) const throw() { return (uiFlags >> bit) & 1; }

    char pad08[0x258];
    uint64_t uiFlags; // +0x260
};

class ArrowProjectile : public Projectile
{
public:
    virtual void PostLoad3D(NiAVObject* ap3D);
};

extern float DAT_143728970;

// src: PC_PDB_2019 0x140fa23e0
// Runs Projectile::PostLoad3D; when ap3D is present, culls addon nodes and, unless flag bit 22 is set,
// sets bit 18 when GetSpeed reaches the threshold.
void ArrowProjectile::PostLoad3D(NiAVObject* ap3D)
{
    Projectile::PostLoad3D(ap3D);
    if (ap3D) {
        TESObjectREFR::CullAddonNodes(ap3D->IsNode(), true);
        if (!TestFlag(22)) {
            float threshold = DAT_143728970;
            if (GetSpeed() >= threshold) {
                uiFlags |= 0x40000;
            }
        }
    }
}
}   // namespace f4m_140fa23e0

// @f4 0x140fa2460
namespace f4m_140fa2460 {
extern float DAT_143728988;

class NiNode;

class NiAVObject
{
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual NiNode* IsNode(); // 0x20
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
    virtual NiAVObject* Get3D(); // slot 140 (0x460)

    static void CullAddonNodes(NiNode* apNode, bool abCull) throw();
};

class MissileProjectile
{
protected:
    virtual void UpdateImpl(float afDelta) throw();

public:
    char pad08[0x24c];
    float fDistanceMoved; // +0x254
    char pad258[8];
    uint64_t uiFlags;     // +0x260
};

class ArrowProjectile : public MissileProjectile
{
public:
    virtual void UpdateImpl(float afDelta);
};

// src: PC_PDB_2019 0x140fa2460
void ArrowProjectile::UpdateImpl(float afDelta)
{
    MissileProjectile::UpdateImpl(afDelta);
    bool set = (uiFlags >> 18) & 1;
    if (set && !(DAT_143728988 > fDistanceMoved)) {
        NiAVObject* p3d = reinterpret_cast<TESObjectREFR*>(this)->Get3D();
        if (p3d) {
            NiNode* node = p3d->IsNode();
            TESObjectREFR::CullAddonNodes(node, false);
        }
        uiFlags &= ~0x40000ull;
    }
}
}   // namespace f4m_140fa2460

// @f4 0x140fa24d0
namespace f4m_140fa24d0 {
class ArrowProjectile
{
public:
    virtual bool GetStopMainSoundAfterImpact() const;
};

// src: PC_PDB_2019 0x140fa24d0
bool ArrowProjectile::GetStopMainSoundAfterImpact() const
{
    return true;
}
}   // namespace f4m_140fa24d0

// @f4 0x140fa24e0
namespace f4m_140fa24e0 {
class TESForm
{
public:
    bool IsCreated() const;
};

class AlchemyItem : public TESForm
{
};

class BGSSaveGameBuffer
{
public:
    void SaveFormID(const TESForm* apForm, unsigned int aiUnusuedMetaDataArg);
};

class BGSSaveFormBuffer : public BGSSaveGameBuffer
{
};

class MissileProjectile
{
protected:
    virtual void SaveGame(BGSSaveFormBuffer* apSaveGameBuffer);
};

class ArrowProjectile : public MissileProjectile
{
public:
    virtual void SaveGame(BGSSaveFormBuffer* apSaveGameBuffer);

    char pad08[0x2b8];
    AlchemyItem* pPoison; // +0x2c0
};

// src: PC_PDB_2019 0x140fa24e0
void ArrowProjectile::SaveGame(BGSSaveFormBuffer* apSaveGameBuffer)
{
    MissileProjectile::SaveGame(apSaveGameBuffer);
    AlchemyItem* ppoisonToSave = pPoison;
    if (ppoisonToSave != nullptr) {
        if (ppoisonToSave->IsCreated()) {
            ppoisonToSave = nullptr;
        }
    }
    apSaveGameBuffer->SaveFormID(ppoisonToSave, 0);
}
}   // namespace f4m_140fa24e0

// @f4 0x140fa2530
namespace f4m_140fa2530 {
class TESForm
{
public:
    virtual ~TESForm();
    static TESForm* GetFormByNumericID(unsigned int aiSearchID);
    bool IsCreated() const;
};

class AlchemyItem : public TESForm
{
};

class BGSLoadGameBuffer
{
public:
    bool LoadFormID(unsigned int& aiFormID);
};

class BGSLoadFormBuffer : public BGSLoadGameBuffer
{
};

class MissileProjectile
{
protected:
    virtual void LoadGame(BGSLoadFormBuffer* apLoadGameBuffer);
};

class ArrowProjectile : public MissileProjectile
{
public:
    virtual void LoadGame(BGSLoadFormBuffer* apLoadGameBuffer);

    char pad08[0x2b8];
    AlchemyItem* pPoison; // +0x2c0
};

// src: PC_PDB_2019 0x140fa2530
void ArrowProjectile::LoadGame(BGSLoadFormBuffer* apLoadGameBuffer)
{
    MissileProjectile::LoadGame(apLoadGameBuffer);
    unsigned int formId = 0;
    apLoadGameBuffer->LoadFormID(formId);

    AlchemyItem* resolved = dynamic_cast<AlchemyItem*>(TESForm::GetFormByNumericID(formId));
    pPoison = resolved;
    if (resolved && resolved->IsCreated())
        pPoison = nullptr;
}
}   // namespace f4m_140fa2530

// @f4 0x140fa25c0
namespace f4m_140fa25c0 {
class BSFixedString;

class NiAVObject
{
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void SetAppCulled(bool abCulled);
};

class BSUtilities
{
public:
    static NiAVObject* GetObjectByName(NiAVObject* apRoot, const BSFixedString& arName, bool abTryShortcut, bool abSearchCollision);
};

extern BSFixedString DAT_1458d4f18;

class MissileProjectile
{
public:
    virtual void v000();
    virtual void v001();
    virtual void v002();
    virtual void v003();
    virtual void v004();
    virtual void v005();
    virtual void v006();
    virtual void v007();
    virtual void v008();
    virtual void v009();
    virtual void v010();
    virtual void v011();
    virtual void v012();
    virtual void v013();
    virtual void v014();
    virtual void v015();
    virtual void v016();
    virtual void v017();
    virtual void v018();
    virtual void v019();
    virtual void v020();
    virtual void v021();
    virtual void v022();
    virtual void v023();
    virtual void v024();
    virtual void v025();
    virtual void v026();
    virtual void v027();
    virtual void v028();
    virtual void v029();
    virtual void v030();
    virtual void v031();
    virtual void v032();
    virtual void v033();
    virtual void v034();
    virtual void v035();
    virtual void v036();
    virtual void v037();
    virtual void v038();
    virtual void v039();
    virtual void v040();
    virtual void v041();
    virtual void v042();
    virtual void v043();
    virtual void v044();
    virtual void v045();
    virtual void v046();
    virtual void v047();
    virtual void v048();
    virtual void v049();
    virtual void v050();
    virtual void v051();
    virtual void v052();
    virtual void v053();
    virtual void v054();
    virtual void v055();
    virtual void v056();
    virtual void v057();
    virtual void v058();
    virtual void v059();
    virtual void v060();
    virtual void v061();
    virtual void v062();
    virtual void v063();
    virtual void v064();
    virtual void v065();
    virtual void v066();
    virtual void v067();
    virtual void v068();
    virtual void v069();
    virtual void v070();
    virtual void v071();
    virtual void v072();
    virtual void v073();
    virtual void v074();
    virtual void v075();
    virtual void v076();
    virtual void v077();
    virtual void v078();
    virtual void v079();
    virtual void v080();
    virtual void v081();
    virtual void v082();
    virtual void v083();
    virtual void v084();
    virtual void v085();
    virtual void v086();
    virtual void v087();
    virtual void v088();
    virtual void v089();
    virtual void v090();
    virtual void v091();
    virtual void v092();
    virtual void v093();
    virtual void v094();
    virtual void v095();
    virtual void v096();
    virtual void v097();
    virtual void v098();
    virtual void v099();
    virtual void v100();
    virtual void v101();
    virtual void v102();
    virtual void v103();
    virtual void v104();
    virtual void v105();
    virtual void v106();
    virtual void v107();
    virtual void v108();
    virtual void v109();
    virtual void v110();
    virtual void v111();
    virtual void v112();
    virtual void v113();
    virtual void v114();
    virtual void v115();
    virtual void v116();
    virtual void v117();
    virtual void v118();
    virtual void v119();
    virtual void v120();
    virtual void v121();
    virtual void v122();
    virtual void v123();
    virtual void v124();
    virtual void v125();
    virtual void v126();
    virtual void v127();
    virtual void v128();
    virtual void v129();
    virtual void v130();
    virtual void v131();
    virtual void v132();
    virtual void v133();
    virtual void v134();
    virtual void v135();
    virtual void v136();
    virtual void v137();
    virtual void v138();
    virtual void v139();
    virtual NiAVObject* Get3D();
protected:
    virtual void Handle3DLoaded();
public:
    char pad8[0x260 - 8];
    uint64_t uiFlags;
};

class ArrowProjectile : public MissileProjectile
{
protected:
    virtual void Handle3DLoaded();
};

// src: PC_PDB_2019 0x140fa25c0
void ArrowProjectile::Handle3DLoaded()
{
    MissileProjectile::Handle3DLoaded();
    NiAVObject* p3D = Get3D();
    if (p3D)
    {
        NiAVObject* pObj = BSUtilities::GetObjectByName(p3D, DAT_1458d4f18, true, true);
        if (pObj)
            pObj->SetAppCulled(true);
    }
    uiFlags |= 0x4000000;
}
}   // namespace f4m_140fa25c0

// @f4 0x140fa28f0
namespace f4m_140fa28f0 {
extern unsigned char* DAT_1438ccfd0;
void FUN_140006a20(void* apList, void* apObject, unsigned int auiValue);

bool FUN_140fa28f0(unsigned int* apValue, void** appObject)
{
	if (*appObject)
		FUN_140006a20(DAT_1438ccfd0 + 0x200, *appObject, *apValue);
	return false;
}
}   // namespace f4m_140fa28f0

// @f4 0x140fa2970
namespace f4m_140fa2970 {
extern unsigned char* DAT_1438ccfd8;
void FUN_140006840(void* apList, void* apObject, unsigned int auiValue);

bool FUN_140fa2970(unsigned int* apValue, void** appObject)
{
	if (*appObject)
		FUN_140006840(DAT_1438ccfd8 + 0x200, *appObject, *apValue);
	return false;
}
}   // namespace f4m_140fa2970

// @f4 0x140fa29f0
namespace f4m_140fa29f0 {
extern unsigned char* DAT_1458cd0a0;
void FUN_14000eea0(void* apList, void* apObject, unsigned int auiValue);

bool FUN_140fa29f0(unsigned int* apValue, void** appObject)
{
	if (*appObject)
		FUN_14000eea0(DAT_1458cd0a0 + 0x200, *appObject, *apValue);
	return false;
}
}   // namespace f4m_140fa29f0

// @f4 0x140fa2a80
namespace f4m_140fa2a80 {
// An object with a lock-free state word: bits 28-30 hold its state.  src: reasoned name
struct ManagedObject {
    uint64_t unk00;
    uint32_t unk08;
    volatile uint32_t flags;
};

extern void* DAT_1438ccfd0;

void FUN_1400041b0(void* list, ManagedObject* object);

// Hands the object to the global manager when it is in state 1 or 2; always returns true.
bool FUN_140fa2a80(void* context, ManagedObject* const& object)
{
    char* manager = static_cast<char*>(DAT_1438ccfd0);
    ManagedObject* item = object;
    uint32_t state = item->flags & 0x70000000;
    if (state == 0x10000000 || state == 0x20000000) {
        FUN_1400041b0(manager + 0x100, item);
        item->flags;  // the state word is read once more after the hand-over
    }
    return true;
}
}   // namespace f4m_140fa2a80

// @f4 0x140fa2ad0
namespace f4m_140fa2ad0 {
// An object with a lock-free state word: bits 28-30 hold its state.  src: reasoned name
struct ManagedObject {
    uint64_t unk00;
    uint32_t unk08;
    volatile uint32_t flags;
};

extern void* DAT_1438ccfd0;

void FUN_1400041b0(void* list, ManagedObject* object);

// Hands the object to the global manager when it is in state 1 or 2; always returns true.
bool FUN_140fa2ad0(ManagedObject* const& object)
{
    char* manager = static_cast<char*>(DAT_1438ccfd0);
    ManagedObject* item = object;
    uint32_t state = item->flags & 0x70000000;
    if (state == 0x10000000 || state == 0x20000000) {
        FUN_1400041b0(manager + 0x100, item);
        item->flags;  // the state word is read once more after the hand-over
    }
    return true;
}
}   // namespace f4m_140fa2ad0

// @f4 0x140fa2b50
namespace f4m_140fa2b50 {
// The singleton is BSResource::EntryDB for BSStaticTriShapeDB (src: constructor RTTI).
extern unsigned char* DAT_1438ccfd8;
extern void FUN_140004050(void* database, void** handle);

bool FUN_140fa2b50(void*, void** handle)
{
    FUN_140004050(DAT_1438ccfd8, handle);
    return true;
}
}   // namespace f4m_140fa2b50

// @f4 0x140fa2b70
namespace f4m_140fa2b70 {
extern void* DAT_1438ccfd8;
void FUN_140004050(void* owner, void* entry);

bool FUN_140fa2b70(void* entry)
{
    FUN_140004050(DAT_1438ccfd8, entry);
    return true;
}
}   // namespace f4m_140fa2b70

// @f4 0x140fa2ba0
namespace f4m_140fa2ba0 {
// An object with a lock-free state word: bits 28-30 hold its state.  src: reasoned name
struct ManagedObject {
    uint64_t unk00;
    uint32_t unk08;
    volatile uint32_t flags;
};

extern void* DAT_1458cd0a0;

void FUN_14000e040(void* list, ManagedObject* object);

// Hands the object to the global manager when it is in state 1 or 2; always returns true.
bool FUN_140fa2ba0(void* context, ManagedObject* const& object)
{
    char* manager = static_cast<char*>(DAT_1458cd0a0);
    ManagedObject* item = object;
    uint32_t state = item->flags & 0x70000000;
    if (state == 0x10000000 || state == 0x20000000) {
        FUN_14000e040(manager + 0x100, item);
        item->flags;  // the state word is read once more after the hand-over
    }
    return true;
}
}   // namespace f4m_140fa2ba0

// @f4 0x140fa2bf0
namespace f4m_140fa2bf0 {
// An object with a lock-free state word: bits 28-30 hold its state.  src: reasoned name
struct ManagedObject {
    uint64_t unk00;
    uint32_t unk08;
    volatile uint32_t flags;
};

extern void* DAT_1458cd0a0;

void FUN_14000e040(void* list, ManagedObject* object);

// Hands the object to the global manager when it is in state 1 or 2; always returns true.
bool FUN_140fa2bf0(ManagedObject* const& object)
{
    char* manager = static_cast<char*>(DAT_1458cd0a0);
    ManagedObject* item = object;
    uint32_t state = item->flags & 0x70000000;
    if (state == 0x10000000 || state == 0x20000000) {
        FUN_14000e040(manager + 0x100, item);
        item->flags;  // the state word is read once more after the hand-over
    }
    return true;
}
}   // namespace f4m_140fa2bf0

// @f4 0x140fa2c60
namespace f4m_140fa2c60 {
struct ArrowProjectilePrimaryBase_140fa2c60 {
    virtual ~ArrowProjectilePrimaryBase_140fa2c60();
    char pad[0x18];
};

struct ArrowProjectileSecondaryBase_140fa2c60 {
    virtual ~ArrowProjectileSecondaryBase_140fa2c60();
};

class ArrowProjectile : public ArrowProjectilePrimaryBase_140fa2c60, public ArrowProjectileSecondaryBase_140fa2c60 {
public:
    // src: RTTI 0x140fa2c60
    virtual ~ArrowProjectile();
};


template <class T>
void InstantiateVtable_140fa2c60() {
    T obj;
    (void)&obj;
}

template void InstantiateVtable_140fa2c60<ArrowProjectile>();
}   // namespace f4m_140fa2c60

// @f4 0x140fa2c6c
namespace f4m_140fa2c6c {
struct BSActiveGraphIfInactiveEvent;

// src: RTTI ArrowProjectile, primary form and graph event sink
// Only the reference prefix preceding the graph event sink is needed here.
class ProjectileForm : public TESForm
{
public:
    BSHandleRefObject handle;
};

class Projectile : public ProjectileForm, public BSTEventSink<BSActiveGraphIfInactiveEvent>
{
public:
    Projectile();
    virtual ~Projectile();
};

class ArrowProjectile : public Projectile
{
public:
    ArrowProjectile();
    virtual ~ArrowProjectile();
};

ArrowProjectile::ArrowProjectile()
{
}
}   // namespace f4m_140fa2c6c

// @f4 0x140fa2c78
namespace f4m_140fa2c78 {
struct ArrowProjectilePrimaryBase_140fa2c78 {
    virtual ~ArrowProjectilePrimaryBase_140fa2c78();
    char pad[0x30];
};

struct ArrowProjectileSecondaryBase_140fa2c78 {
    virtual ~ArrowProjectileSecondaryBase_140fa2c78();
};

class ArrowProjectile : public ArrowProjectilePrimaryBase_140fa2c78, public ArrowProjectileSecondaryBase_140fa2c78 {
public:
    // src: RTTI 0x140fa2c78
    virtual ~ArrowProjectile();
};


template <class T>
void InstantiateVtable_140fa2c78() {
    T obj;
    (void)&obj;
}

template void InstantiateVtable_140fa2c78<ArrowProjectile>();
}   // namespace f4m_140fa2c78

// @f4 0x140fa2c84
namespace f4m_140fa2c84 {
struct ArrowProjectilePrimaryBase_140fa2c84 {
    virtual ~ArrowProjectilePrimaryBase_140fa2c84();
    char pad[0x38];
};

struct ArrowProjectileSecondaryBase_140fa2c84 {
    virtual ~ArrowProjectileSecondaryBase_140fa2c84();
};

class ArrowProjectile : public ArrowProjectilePrimaryBase_140fa2c84, public ArrowProjectileSecondaryBase_140fa2c84 {
public:
    // src: RTTI 0x140fa2c84
    virtual ~ArrowProjectile();
};


template <class T>
void InstantiateVtable_140fa2c84() {
    T obj;
    (void)&obj;
}

template void InstantiateVtable_140fa2c84<ArrowProjectile>();
}   // namespace f4m_140fa2c84

// @f4 0x140fa2c90
namespace f4m_140fa2c90 {
struct ArrowProjectilePrimaryBase_140fa2c90 {
    virtual ~ArrowProjectilePrimaryBase_140fa2c90();
    char pad[0x40];
};

struct ArrowProjectileSecondaryBase_140fa2c90 {
    virtual ~ArrowProjectileSecondaryBase_140fa2c90();
};

class ArrowProjectile : public ArrowProjectilePrimaryBase_140fa2c90, public ArrowProjectileSecondaryBase_140fa2c90 {
public:
    // src: RTTI 0x140fa2c90
    virtual ~ArrowProjectile();
};


template <class T>
void InstantiateVtable_140fa2c90() {
    T obj;
    (void)&obj;
}

template void InstantiateVtable_140fa2c90<ArrowProjectile>();
}   // namespace f4m_140fa2c90

// @f4 0x140fa2c9c
namespace f4m_140fa2c9c {
struct ArrowProjectilePrimaryBase_140fa2c9c {
    virtual ~ArrowProjectilePrimaryBase_140fa2c9c();
    char pad[0x48];
};

struct ArrowProjectileSecondaryBase_140fa2c9c {
    virtual ~ArrowProjectileSecondaryBase_140fa2c9c();
};

class ArrowProjectile : public ArrowProjectilePrimaryBase_140fa2c9c, public ArrowProjectileSecondaryBase_140fa2c9c {
public:
    // src: RTTI 0x140fa2c9c
    virtual ~ArrowProjectile();
};


template <class T>
void InstantiateVtable_140fa2c9c() {
    T obj;
    (void)&obj;
}

template void InstantiateVtable_140fa2c9c<ArrowProjectile>();
}   // namespace f4m_140fa2c9c

// @f4 0x140fa2ca8
namespace f4m_140fa2ca8 {
// src: RTTI and TESObjectREFR layout. Only the primary and ActorValueOwner
// vtables participate in this destructor adjustment. Keep the intervening
// subobjects in their original order.
class ProjectileForm : public TESForm
{
    BSHandleRefObject handle;
    BSTEventSink<BSActiveGraphIfInactiveEvent> activeGraphSink;
    BSTEventSink<BSAnimationGraphEvent> animationSink;
    BSTEventSink<BGSInventoryListEvent::Event> inventorySink;
    IAnimationGraphManagerHolder graphHolder;
    IKeywordFormBase keywordForm;
};

static_assert(sizeof(ProjectileForm) == 0x58, "ActorValueOwner base offset");

// src: RTTI, ArrowProjectile scalar deleting destructor for ActorValueOwner.
class ArrowProjectile : public ProjectileForm, public ActorValueOwner
{
public:
    ArrowProjectile();
    virtual ~ArrowProjectile();
};

// The constructor installs the secondary vtable with its adjusting destructor.
ArrowProjectile::ArrowProjectile()
{}
}   // namespace f4m_140fa2ca8

// @f4 0x140fa2cc0
namespace f4m_140fa2cc0 {
void FUN_141b0f450(MemoryManager* manager, int* initState);  // constructs the singleton once

extern MemoryManager DAT_1438cc980;  // the heap manager singleton
extern int DAT_1438cce00;            // its construction state, 2 once constructed

class ArrowProjectile;

void FUN_140fa21d0(ArrowProjectile* object);  // ArrowProjectile's destructor

// src: RTTI (slot 0 of ArrowProjectile's vtable, .?AVArrowProjectile@@: its scalar deleting destructor, written out). Destroys the object and
// returns its (aligned) memory to the engine heap when bit 0 of flags is set.
void* ScalarDeletingDestructor(ArrowProjectile* object, unsigned int flags)
{
    FUN_140fa21d0(object);
    if (flags & 1) {
        if (DAT_1438cce00 != 2) {
            FUN_141b0f450(&DAT_1438cc980, &DAT_1438cce00);
        }
        DAT_1438cc980.Deallocate(object, true);
    }
    return object;
}
}   // namespace f4m_140fa2cc0

// @f4 0x140fa2db0
namespace f4m_140fa2db0 {
// src: PC_PDB_2019 0x140fa2db0
// BarrierProjectile::BarrierProjectile() (Game/AI/Combat/BarrierProjectile.cpp): builds the projectile, clears
// the barrier width and the collision list, and tags the form with the barrier projectile form type.

void FUN_141b10fd0(BSTArrayHeapAllocator* allocator) throw();   // BSTArrayHeapAllocator::BSTArrayHeapAllocator
void FUN_141b10d00(BSTArrayBase* base) throw();                 // BSTArrayBase::BSTArrayBase

// src: RTTI (base classes and their subobject offsets in TESObjectREFR)
class BaseFormComponent
{
public:
    virtual ~BaseFormComponent();
};

class TESForm : public BaseFormComponent
{
public:
    virtual ~TESForm();

    void* sourceFiles;              // 08
    uint32_t formFlags;             // 10
    uint32_t formID;                // 14
    uint16_t inGameFormFlags;       // 18
    uint8_t formType;               // 1A
};

class BSHandleRefObject : public NiRefObject
{
public:
    virtual ~BSHandleRefObject();
};

struct BSActiveGraphIfInactiveEvent;
struct BSAnimationGraphEvent;
namespace BGSInventoryListEvent
{
    struct Event;
}

template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink();
};

class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();
};

class IKeywordFormBase
{
public:
    virtual ~IKeywordFormBase();
};

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();
};

// src: RTTI (TESObjectREFR base order)
class TESObjectREFR :
    public TESForm,                                          // 00
    public BSHandleRefObject,                                // 20
    public BSTEventSink<BSActiveGraphIfInactiveEvent>,       // 30
    public BSTEventSink<BSAnimationGraphEvent>,              // 38
    public BSTEventSink<BGSInventoryListEvent::Event>,       // 40
    public IAnimationGraphManagerHolder,                     // 48
    public IKeywordFormBase,                                 // 50
    public ActorValueOwner                                   // 58
{
public:
    virtual ~TESObjectREFR();
};

// src: PC_PDB_2019 (Projectile, 0x270 bytes)
class Projectile : public TESObjectREFR
{
public:
    Projectile();
    virtual ~Projectile();

    char unk060[0x270 - 0x60];
};

// src: PC_PDB_2019 (BarrierProjectile)
class BarrierProjectile : public Projectile
{
public:
    struct CollisionData;

    // BSTArray<CollisionData, BSTArrayHeapAllocator>: the allocator part, then the shared base
    struct CollisionDataAllocator : public BSTArrayHeapAllocator
    {
        CollisionDataAllocator() { FUN_141b10fd0(this); }
    };

    struct CollisionDataArrayBase : public BSTArrayBase
    {
        CollisionDataArrayBase() { FUN_141b10d00(this); }
    };

    struct CollisionDataArray : public CollisionDataAllocator, public CollisionDataArrayBase
    {
    };

    BarrierProjectile();
    virtual ~BarrierProjectile();

    float fWidth;                        // 270
    CollisionDataArray CollisionDataA;   // 278
};

BarrierProjectile::BarrierProjectile() : fWidth(0.0f)
{
    formType = 0x48;   // barrier projectile form type
}
}   // namespace f4m_140fa2db0

// @f4 0x140fa2e60
namespace f4m_140fa2e60 {
extern void* DAT_142d529e8[]; // ??_7BarrierProjectile@@6B@
extern void* DAT_142d53140[]; // the vtables of the secondary bases
extern void* DAT_142d53158[];
extern void* DAT_142d53170[];
extern void* DAT_142d53188[];
extern void* DAT_142d531a8[];
extern void* DAT_142d53280[];
extern void* DAT_142d532a8[];
extern float DAT_14372d328;   // the scale applied to the width

class ProjectileLaunchData;

class BSTArrayHeapAllocator
{
public:
    BSTArrayHeapAllocator();

    void*    pBuffer;    // 0x00
    uint32_t iAllocSize; // 0x08
    uint32_t pad0C;      // 0x0C
};

class BSTArrayBase
{
public:
    BSTArrayBase();

    uint32_t iSize; // 0x00
    uint8_t  pad04[0x0C];
};

class TESObjectREFR
{
public:
    void SetAngleOnReferenceX(float afx);
};

class Projectile : public TESObjectREFR
{
public:
    Projectile(const ProjectileLaunchData& arData);

    void**   vtable;        // 0x000
    uint8_t  pad008[0x12];
    uint8_t  cFormType;     // 0x01A
    uint8_t  pad01B[5];
    void**   vtable20;      // 0x020
    uint64_t pad028;
    void**   vtable30;      // 0x030
    void**   vtable38;      // 0x038
    void**   vtable40;      // 0x040
    void**   vtable48;      // 0x048
    void**   vtable50;      // 0x050
    void**   vtable58;      // 0x058
    uint8_t  pad060[0x210];
};

class BarrierProjectile : public Projectile
{
public:
    BarrierProjectile(const ProjectileLaunchData& arLaunchData, int aiArea);

    struct CollisionArray
    {
        BSTArrayHeapAllocator allocator; // 0x00
        BSTArrayBase          base;      // 0x10
    };

    float InitVtablesAndWidth(int aiArea)
    {
        vtable = DAT_142d529e8;
        vtable20 = DAT_142d53140;
        vtable30 = DAT_142d53158;
        vtable38 = DAT_142d53170;
        vtable40 = DAT_142d53188;
        vtable48 = DAT_142d531a8;
        vtable50 = DAT_142d53280;
        vtable58 = DAT_142d532a8;
        return (float)aiArea * DAT_14372d328;
    }

    float          fWidth;         // 0x270
    uint32_t       pad274;
    CollisionArray CollisionDataA; // 0x278
};

// src: PC_PDB_2019 0x140fa2e60
// Constructor: the projectile part, this class's vtables, the scaled width, the empty collision array, form type 0x48.
BarrierProjectile::BarrierProjectile(const ProjectileLaunchData& arLaunchData, int aiArea)
    : Projectile(arLaunchData)
    , fWidth(InitVtablesAndWidth(aiArea))
{
    cFormType = 0x48;
    SetAngleOnReferenceX(0.0f);
}
}   // namespace f4m_140fa2e60
