// src/f4staging/f4blk_140c60000_3_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include "Actor.h"
#include "TESForm.h"
#include "BSTArray_inst.h"
#include <new>

// @f4 0x140c63050
namespace f4m_140c63050 {
class TESForm {
public:
  virtual ~TESForm();
};
class BGSLocation;
class TESObjectREFR;
class MagicItem;
namespace MagicUtilities {
struct QuickReleaseParameters {
  MagicItem *pSpell;
  TESObjectREFR *pTarget;
  void *pSource;
  void *pWeapon;
  unsigned int uiCount;
  bool bLoadCast;
};
}
class TESObjectREFR : public TESForm {
public:
  char refrData[0x50];
  BGSLocation *GetCurrentLocation() const;
  void QuickRelease(const MagicUtilities::QuickReleaseParameters &arParams);
};
class ActorValueOwner {
public:
  virtual ~ActorValueOwner();
};
class Actor : public TESObjectREFR, public ActorValueOwner {
public:
  bool GetIsDualCasting() const;
  bool IsInActiveCombat() const;
};
class MagicItem : public TESForm {
public:
  virtual void vpad0();
  virtual void vpad1();
  virtual void vpad2();
  virtual void vpad3();
  virtual void vpad4();
  virtual void vpad5();
  virtual void vpad6();
  virtual void vpad7();
  virtual void vpad8();
  virtual void vpad9();
  virtual void vpad10();
  virtual void vpad11();
  virtual void vpad12();
  virtual void vpad13();
  virtual void vpad14();
  virtual void vpad15();
  virtual void vpad16();
  virtual void vpad17();
  virtual void vpad18();
  virtual void vpad19();
  virtual void vpad20();
  virtual void vpad21();
  virtual void vpad22();
  virtual void vpad23();
  virtual void vpad24();
  virtual void vpad25();
  virtual void vpad26();
  virtual void vpad27();
  virtual void vpad28();
  virtual void vpad29();
  virtual void vpad30();
  virtual void vpad31();
  virtual void vpad32();
  virtual void vpad33();
  virtual void vpad34();
  virtual void vpad35();
  virtual void vpad36();
  virtual void vpad37();
  virtual void vpad38();
  virtual void vpad39();
  virtual void vpad40();
  virtual void vpad41();
  virtual void vpad42();
  virtual void vpad43();
  virtual void vpad44();
  virtual void vpad45();
  virtual void vpad46();
  virtual void vpad47();
  virtual void vpad48();
  virtual void vpad49();
  virtual void vpad50();
  virtual void vpad51();
  virtual void vpad52();
  virtual void vpad53();
  virtual void vpad54();
  virtual void vpad55();
  virtual void vpad56();
  virtual void vpad57();
  virtual void vpad58();
  virtual void vpad59();
  virtual void vpad60();
  virtual void vpad61();
  virtual void vpad62();
  virtual void vpad63();
  virtual void vpad64();
  virtual void vpad65();
  virtual void vpad66();
  virtual void vpad67();
  virtual void vpad68();
  virtual void vpad69();
  virtual void vpad70();
  virtual void vpad71();
  virtual void vpad72();
  virtual void vpad73();
  virtual void vpad74();
  virtual void vpad75();
  virtual void vpad76();
  virtual void vpad77();
  virtual void vpad78();
  virtual void vpad79();
  virtual void vpad80();
  virtual void vpad81();
  virtual void vpad82();
  virtual void vpad83();
  virtual void vpad84();
  virtual void vpad85();
  virtual void vpad86();
  virtual void vpad87();
  virtual void vpad88();
  virtual void vpad89();
  virtual void vpad90();
  virtual void vpad91();
  virtual void vpad92();
  virtual void vpad93();
  virtual void vpad94();
  virtual void vpad95();
  virtual void vpad96();
  virtual void vpad97();
  virtual void vpad98();
  virtual void vpad99();
  virtual void vpad100();
  virtual void vpad101();
  virtual void LoadCastPermanent();
  float GetCost(Actor *apActor) const;
  bool IsDisabled() const;
  bool IsPermanent() const;
};
class MagicFormulas {
public:
  static float CalcDualCastCost(ActorValueOwner *, float afSpellCost);
};
class BGSCastMagicEvent {
public:
  BGSCastMagicEvent(TESObjectREFR *apCaster, TESObjectREFR *apTarget,
                    BGSLocation *apLocation, TESForm *apSpell);
  char eventData[0x28];
};
class BGSStoryEventManager;
extern unsigned int DAT_14374ab48;
extern BGSStoryEventManager &FUN_14038ad70();
extern unsigned int FUN_1407ed840(BGSStoryEventManager *self,
                                  unsigned int auiIndex, const void *apEvent);

class MagicCaster {
public:
  enum State {
    STATE_NONE,
    STATE_START,
    STATE_DISABLED = 7,
    STATE_BUSY = 8
  };
  virtual ~MagicCaster();
  virtual void vpadA0();
  virtual void vpadA1();
  virtual void vpadA2();
  virtual void StartCast();
  virtual void vpadB0();
  virtual void vpadB1();
  virtual void vpadB2();
  virtual void vpadB3();
  virtual void vpadB4();
  virtual void vpadB5();
  virtual void vpadB6();
  virtual void vpadB7();
  virtual Actor *GetCasterAsActor();
  virtual TESObjectREFR *GetCasterObjectReference(Actor **appActor);
  virtual void vpadC0();
  virtual void vpadC1();
  virtual void vpadC2();
  virtual void vpadC3();
  virtual void vpadC4();
  virtual void vpadC5();
  virtual void vpadC6();
  virtual void vpadC7();
  virtual bool GetIsDualCasting();
  virtual void SetDualCasting(bool abDualCasting);
  bool CastSpell(MagicItem *apSpell, TESObjectREFR *apDesiredTarget,
                 bool abLoadCast);
  void SetCurrentSpell(MagicItem *apSpell);
  void SetDesiredTarget(TESObjectREFR *apDesiredTarget);

  char hSounds[0x18];
  unsigned int hDesiredTarget;
  MagicItem *pCurrentSpell;
  State eState;
  float fCastingTimer;
  float fCurrentSpellCost;
  float fMagnitudeOverride;
  float fNextTargetUpdate;
  float fProjectileTimer;
};

struct CastPermanentMagic {
  MagicItem *pSpell;
  TESObjectREFR *pTarget;
  void *pSource;
  unsigned short usCount;
  bool bLoadCast : 1;
  bool bCast : 1;
  bool bUnused : 1;
};

// src: PC_PDB_2019 0x140c63050
bool MagicCaster::CastSpell(MagicItem *apSpell, TESObjectREFR *apDesiredTarget,
                            bool abLoadCast) {
  fCurrentSpellCost = apSpell->GetCost(GetCasterAsActor());
  SetDualCasting(GetCasterAsActor() && GetCasterAsActor()->GetIsDualCasting());
  if (GetIsDualCasting())
    fCurrentSpellCost =
        MagicFormulas::CalcDualCastCost(GetCasterAsActor(), fCurrentSpellCost);
  if (apSpell->IsDisabled()) {
    eState = STATE_DISABLED;
    return false;
  }
  CastPermanentMagic castPermanentMagic;
  castPermanentMagic.pSpell = apSpell;
  castPermanentMagic.pTarget = apDesiredTarget;
  castPermanentMagic.pSource = 0;
  castPermanentMagic.bLoadCast = abLoadCast;
  castPermanentMagic.bCast = false;
  castPermanentMagic.bUnused = false;
  if (apSpell && apSpell->IsPermanent()) {
    apSpell->LoadCastPermanent();
    TESObjectREFR *pcaster = GetCasterObjectReference(0);
    if (pcaster) {
      MagicUtilities::QuickReleaseParameters params;
      params.pSpell = castPermanentMagic.pSpell;
      params.pTarget = castPermanentMagic.pTarget;
      params.pSource = castPermanentMagic.pSource;
      params.uiCount = 0;
      params.bLoadCast = castPermanentMagic.bLoadCast;
      params.pWeapon = 0;
      pcaster->QuickRelease(params);
    }
    castPermanentMagic.bCast = true;
  }
  if (castPermanentMagic.bCast)
    return true;
  if (pCurrentSpell) {
    eState = STATE_BUSY;
    return false;
  }
  SetCurrentSpell(apSpell);
  SetDesiredTarget(apDesiredTarget);
  eState = STATE_START;
  StartCast();
  if (pCurrentSpell) {
    Actor *pactor = GetCasterAsActor();
    if (pactor && !pactor->IsInActiveCombat()) {
      BGSCastMagicEvent castMagicEvent(pactor, apDesiredTarget,
                                       pactor->GetCurrentLocation(), apSpell);
      FUN_1407ed840(&FUN_14038ad70(), DAT_14374ab48, &castMagicEvent);
    }
  }
  return pCurrentSpell != 0;
}
}   // namespace f4m_140c63050

// @f4 0x140c63250
namespace f4m_140c63250 {
class MagicItem;
class TESObjectREFR;

namespace MagicSystem {
enum SpellType : int;
}   // namespace MagicSystem

// src: PC_PDB_2019 (MagicItem, reduced): slot 103 returns the spell type
class MagicItem
{
public:
    virtual ~MagicItem();
    virtual void VirtualSlot01();
    virtual void VirtualSlot02();
    virtual void VirtualSlot03();
    virtual void VirtualSlot04();
    virtual void VirtualSlot05();
    virtual void VirtualSlot06();
    virtual void VirtualSlot07();
    virtual void VirtualSlot08();
    virtual void VirtualSlot09();
    virtual void VirtualSlot10();
    virtual void VirtualSlot11();
    virtual void VirtualSlot12();
    virtual void VirtualSlot13();
    virtual void VirtualSlot14();
    virtual void VirtualSlot15();
    virtual void VirtualSlot16();
    virtual void VirtualSlot17();
    virtual void VirtualSlot18();
    virtual void VirtualSlot19();
    virtual void VirtualSlot20();
    virtual void VirtualSlot21();
    virtual void VirtualSlot22();
    virtual void VirtualSlot23();
    virtual void VirtualSlot24();
    virtual void VirtualSlot25();
    virtual void VirtualSlot26();
    virtual void VirtualSlot27();
    virtual void VirtualSlot28();
    virtual void VirtualSlot29();
    virtual void VirtualSlot30();
    virtual void VirtualSlot31();
    virtual void VirtualSlot32();
    virtual void VirtualSlot33();
    virtual void VirtualSlot34();
    virtual void VirtualSlot35();
    virtual void VirtualSlot36();
    virtual void VirtualSlot37();
    virtual void VirtualSlot38();
    virtual void VirtualSlot39();
    virtual void VirtualSlot40();
    virtual void VirtualSlot41();
    virtual void VirtualSlot42();
    virtual void VirtualSlot43();
    virtual void VirtualSlot44();
    virtual void VirtualSlot45();
    virtual void VirtualSlot46();
    virtual void VirtualSlot47();
    virtual void VirtualSlot48();
    virtual void VirtualSlot49();
    virtual void VirtualSlot50();
    virtual void VirtualSlot51();
    virtual void VirtualSlot52();
    virtual void VirtualSlot53();
    virtual void VirtualSlot54();
    virtual void VirtualSlot55();
    virtual void VirtualSlot56();
    virtual void VirtualSlot57();
    virtual void VirtualSlot58();
    virtual void VirtualSlot59();
    virtual void VirtualSlot60();
    virtual void VirtualSlot61();
    virtual void VirtualSlot62();
    virtual void VirtualSlot63();
    virtual void VirtualSlot64();
    virtual void VirtualSlot65();
    virtual void VirtualSlot66();
    virtual void VirtualSlot67();
    virtual void VirtualSlot68();
    virtual void VirtualSlot69();
    virtual void VirtualSlot70();
    virtual void VirtualSlot71();
    virtual void VirtualSlot72();
    virtual void VirtualSlot73();
    virtual void VirtualSlot74();
    virtual void VirtualSlot75();
    virtual void VirtualSlot76();
    virtual void VirtualSlot77();
    virtual void VirtualSlot78();
    virtual void VirtualSlot79();
    virtual void VirtualSlot80();
    virtual void VirtualSlot81();
    virtual void VirtualSlot82();
    virtual void VirtualSlot83();
    virtual void VirtualSlot84();
    virtual void VirtualSlot85();
    virtual void VirtualSlot86();
    virtual void VirtualSlot87();
    virtual void VirtualSlot88();
    virtual void VirtualSlot89();
    virtual void VirtualSlot90();
    virtual void VirtualSlot91();
    virtual void VirtualSlot92();
    virtual void VirtualSlot93();
    virtual void VirtualSlot94();
    virtual void VirtualSlot95();
    virtual void VirtualSlot96();
    virtual void VirtualSlot97();
    virtual void VirtualSlot98();
    virtual void VirtualSlot99();
    virtual void VirtualSlot100();
    virtual void VirtualSlot101();
    virtual void VirtualSlot102();
    virtual MagicSystem::SpellType GetSpellType() const;

    bool IsPermanent() const;
};

namespace MagicUtilities {
// src: PC_PDB_2019 (MagicUtilities::QuickReleaseParameters)
struct QuickReleaseParameters
{
    MagicItem* pSpell;          // 00
    TESObjectREFR* pTarget;     // 08
    void* pSource;              // 10
    void* pData;                // 18
    uint32_t uiFlags;           // 20
    bool bLoadCast : 1;         // 24
    bool bNoHitEffect : 1;
    bool bNoProjectile : 1;
    bool bUnk03 : 1;
    bool bUnk04 : 1;
    bool bUnk05 : 1;
    bool bUnk06 : 1;
    bool bUnk07 : 1;
};
}   // namespace MagicUtilities

// src: PC_PDB_2019 (TESObjectREFR, reduced)
class TESObjectREFR
{
public:
    void QuickRelease(const MagicUtilities::QuickReleaseParameters& params);
};

// src: PC_PDB_2019 (MagicCaster, reduced)
class MagicCaster
{
public:
    virtual ~MagicCaster();
    virtual void VirtualSlot01();
    virtual void VirtualSlot02();
    virtual void VirtualSlot03();
    virtual void VirtualSlot04();
    virtual void VirtualSlot05();
    virtual void VirtualSlot06();
    virtual void VirtualSlot07();
    virtual void VirtualSlot08();
    virtual void VirtualSlot09();
    virtual void VirtualSlot10();
    virtual void VirtualSlot11();
    virtual void VirtualSlot12();
    virtual void VirtualSlot13();
    virtual TESObjectREFR* GetCasterObjectReference(Actor** appActor) const;

    void CastAbility(MagicItem* apSpell, bool abLoadCast);
};

// The cast settings gathered before the spell is checked; only the flag bits are known.
struct CastFlags
{
    uint8_t pad00[0x1a];
    bool bLoadCast : 1;         // 1a
    bool bNoHitEffect : 1;
    bool bNoProjectile : 1;
};

// src: PC_PDB_2019 0x140c63250
void MagicCaster::CastAbility(MagicItem* apSpell, bool abLoadCast)
{
    CastFlags flags;
    flags.bLoadCast = abLoadCast;
    flags.bNoHitEffect = false;
    flags.bNoProjectile = false;
    if (apSpell)
    {
        if (apSpell->IsPermanent() && static_cast<int>(apSpell->GetSpellType()) == 4)
        {
            TESObjectREFR* pCaster = GetCasterObjectReference(0);
            if (pCaster)
            {
                MagicUtilities::QuickReleaseParameters params;
                params.pSpell = apSpell;
                params.pTarget = 0;
                params.pSource = 0;
                params.uiFlags = 0;
                params.pData = 0;
                params.bLoadCast = flags.bLoadCast;
                params.bNoHitEffect = flags.bNoHitEffect;
                params.bNoProjectile = flags.bNoProjectile;
                params.bNoHitEffect = false;
                params.bNoProjectile = false;
                params.bUnk03 = false;
                params.bUnk04 = false;
                params.bUnk05 = false;
                params.bUnk06 = false;
                params.bUnk07 = false;
                pCaster->QuickRelease(params);
            }
        }
    }
}
}   // namespace f4m_140c63250

// @f4 0x140c632f0
namespace f4m_140c632f0 {

class TESObjectREFR;
class TESBoundObject;

namespace MagicSystem
{
    enum SpellType : int;
}

// src: PC_PDB_2019 (MagicItem, reduced): slot 103 returns the spell type
class MagicItem
{
public:
    virtual ~MagicItem();
    virtual void VirtualSlot01();
    virtual void VirtualSlot02();
    virtual void VirtualSlot03();
    virtual void VirtualSlot04();
    virtual void VirtualSlot05();
    virtual void VirtualSlot06();
    virtual void VirtualSlot07();
    virtual void VirtualSlot08();
    virtual void VirtualSlot09();
    virtual void VirtualSlot10();
    virtual void VirtualSlot11();
    virtual void VirtualSlot12();
    virtual void VirtualSlot13();
    virtual void VirtualSlot14();
    virtual void VirtualSlot15();
    virtual void VirtualSlot16();
    virtual void VirtualSlot17();
    virtual void VirtualSlot18();
    virtual void VirtualSlot19();
    virtual void VirtualSlot20();
    virtual void VirtualSlot21();
    virtual void VirtualSlot22();
    virtual void VirtualSlot23();
    virtual void VirtualSlot24();
    virtual void VirtualSlot25();
    virtual void VirtualSlot26();
    virtual void VirtualSlot27();
    virtual void VirtualSlot28();
    virtual void VirtualSlot29();
    virtual void VirtualSlot30();
    virtual void VirtualSlot31();
    virtual void VirtualSlot32();
    virtual void VirtualSlot33();
    virtual void VirtualSlot34();
    virtual void VirtualSlot35();
    virtual void VirtualSlot36();
    virtual void VirtualSlot37();
    virtual void VirtualSlot38();
    virtual void VirtualSlot39();
    virtual void VirtualSlot40();
    virtual void VirtualSlot41();
    virtual void VirtualSlot42();
    virtual void VirtualSlot43();
    virtual void VirtualSlot44();
    virtual void VirtualSlot45();
    virtual void VirtualSlot46();
    virtual void VirtualSlot47();
    virtual void VirtualSlot48();
    virtual void VirtualSlot49();
    virtual void VirtualSlot50();
    virtual void VirtualSlot51();
    virtual void VirtualSlot52();
    virtual void VirtualSlot53();
    virtual void VirtualSlot54();
    virtual void VirtualSlot55();
    virtual void VirtualSlot56();
    virtual void VirtualSlot57();
    virtual void VirtualSlot58();
    virtual void VirtualSlot59();
    virtual void VirtualSlot60();
    virtual void VirtualSlot61();
    virtual void VirtualSlot62();
    virtual void VirtualSlot63();
    virtual void VirtualSlot64();
    virtual void VirtualSlot65();
    virtual void VirtualSlot66();
    virtual void VirtualSlot67();
    virtual void VirtualSlot68();
    virtual void VirtualSlot69();
    virtual void VirtualSlot70();
    virtual void VirtualSlot71();
    virtual void VirtualSlot72();
    virtual void VirtualSlot73();
    virtual void VirtualSlot74();
    virtual void VirtualSlot75();
    virtual void VirtualSlot76();
    virtual void VirtualSlot77();
    virtual void VirtualSlot78();
    virtual void VirtualSlot79();
    virtual void VirtualSlot80();
    virtual void VirtualSlot81();
    virtual void VirtualSlot82();
    virtual void VirtualSlot83();
    virtual void VirtualSlot84();
    virtual void VirtualSlot85();
    virtual void VirtualSlot86();
    virtual void VirtualSlot87();
    virtual void VirtualSlot88();
    virtual void VirtualSlot89();
    virtual void VirtualSlot90();
    virtual void VirtualSlot91();
    virtual void VirtualSlot92();
    virtual void VirtualSlot93();
    virtual void VirtualSlot94();
    virtual void VirtualSlot95();
    virtual void VirtualSlot96();
    virtual void VirtualSlot97();
    virtual void VirtualSlot98();
    virtual void VirtualSlot99();
    virtual void VirtualSlot100();
    virtual void VirtualSlot101();
    virtual void VirtualSlot102();
    virtual MagicSystem::SpellType GetSpellType() const;

    bool IsPermanent() const;
};

// src: PC_PDB_2019 (MagicUtilities::QuickReleaseParameters)
namespace MagicUtilities
{
struct QuickReleaseParameters
{
    MagicItem* pSpell;                                                  // 00
    TESObjectREFR* pTarget;                                             // 08
    TESBoundObject* pSource;                                            // 10
    void (*pSuccessCallback)(MagicItem&, TESObjectREFR*, unsigned int); // 18
    unsigned int SuccessCallbackPayload;                                // 20
    bool LoadCast : 1;                                                  // 24
    bool bNoHitEffect : 1;
    bool bNoProjectile : 1;
    bool bUnk03 : 1;
    bool bUnk04 : 1;
    bool bUnk05 : 1;
    bool bUnk06 : 1;
    bool bUnk07 : 1;
};
}

// src: PC_PDB_2019 (TESObjectREFR, reduced)
class TESObjectREFR
{
public:
    void QuickRelease(const MagicUtilities::QuickReleaseParameters& arParams);
};

// src: PC_PDB_2019 (MagicCaster, reduced)
class MagicCaster
{
public:
    virtual ~MagicCaster();
    virtual void VirtualSlot01();
    virtual void VirtualSlot02();
    virtual void VirtualSlot03();
    virtual void VirtualSlot04();
    virtual void VirtualSlot05();
    virtual void VirtualSlot06();
    virtual void VirtualSlot07();
    virtual void VirtualSlot08();
    virtual void VirtualSlot09();
    virtual void VirtualSlot10();
    virtual void VirtualSlot11();
    virtual void VirtualSlot12();
    virtual void VirtualSlot13();
    virtual TESObjectREFR* GetCasterObjectReference(Actor** appActor) const;

    void CastAddiction(MagicItem* apSpell, bool abLoadCast);
};

// The cast settings gathered before the spell is checked; only the flag bits are known.
struct CastFlags_140c632f0
{
    uint8_t pad00[0x1a];
    bool bLoadCast : 1;         // 1a
    bool bNoHitEffect : 1;
    bool bNoProjectile : 1;
};

// src: PC_PDB_2019 0x140c632f0
void MagicCaster::CastAddiction(MagicItem* apSpell, bool abLoadCast)
{
    CastFlags_140c632f0 flags;
    flags.bLoadCast = abLoadCast;
    flags.bNoHitEffect = false;
    flags.bNoProjectile = false;
    if (apSpell)
    {
        if (apSpell->IsPermanent() && static_cast<int>(apSpell->GetSpellType()) == 10)
        {
            TESObjectREFR* pCaster = GetCasterObjectReference(0);
            if (pCaster)
            {
                MagicUtilities::QuickReleaseParameters params;
                params.pSpell = apSpell;
                params.pTarget = 0;
                params.pSource = 0;
                params.SuccessCallbackPayload = 0;
                params.pSuccessCallback = 0;
                params.LoadCast = flags.bLoadCast;
                params.bNoHitEffect = flags.bNoHitEffect;
                params.bNoProjectile = flags.bNoProjectile;
                params.bNoHitEffect = false;
                params.bNoProjectile = false;
                params.bUnk03 = false;
                params.bUnk04 = false;
                params.bUnk05 = false;
                params.bUnk06 = false;
                params.bUnk07 = false;
                pCaster->QuickRelease(params);
            }
        }
    }
}
}   // namespace f4m_140c632f0

// @f4 0x140c63390
namespace f4m_140c63390 {
class MagicItem;
class TESObjectREFR;
class TESBoundObject;
class Actor;

class MagicCaster
{
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual void V7();
    virtual void V8();
    virtual void V9();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    virtual void PrepareSpell(MagicItem* apSpell);
    virtual void V18();
    virtual void V19();
    virtual void V20();
    virtual void ResetCastValues();
    virtual void CastSpellImmediate(MagicItem* apSpell, bool abLoadCast, TESObjectREFR* apDesiredTarget, float afEffectivenessMult,
        bool abAdjustOnlyHostileEffectiveness, float afMagnitudeOverride, Actor*);

    void SetDesiredTarget(TESObjectREFR* apTarget);
    bool FindTargets(float afEffectivenessMult, unsigned int& auiTargetCount, TESBoundObject* apSource, bool abLoadCast, bool abAdjustOnlyHostileEffectiveness);

    char pad08[0x20];
    MagicItem* pCurrentSpell;
    unsigned int uiState;
    float fCastingTimer;
    float fPowerMult;
    float fMagnitudeOverride;
    unsigned int uiFlags40;
};

// src: PC_PDB_2019 0x140c63390
void MagicCaster::CastSpellImmediate(MagicItem* apSpell, bool abLoadCast, TESObjectREFR* apDesiredTarget, float afEffectivenessMult,
    bool abAdjustOnlyHostileEffectiveness, float afMagnitudeOverride, Actor*)
{
    if (apDesiredTarget)
        SetDesiredTarget(apDesiredTarget);
    pCurrentSpell = apSpell;
    if (apSpell)
        ResetCastValues();
    else
    {
        uiFlags40 = 0;
        fCastingTimer = 0.0f;
        fPowerMult = 1.0f;
    }
    uiState = 0;
    PrepareSpell(apSpell);
    fMagnitudeOverride = afMagnitudeOverride;
    unsigned int& uitargetCount = reinterpret_cast<unsigned int&>(afMagnitudeOverride);
    uitargetCount = 0;
    FindTargets(afEffectivenessMult, uitargetCount, 0, abLoadCast, abAdjustOnlyHostileEffectiveness);
    fMagnitudeOverride = 0.0f;
}
}   // namespace f4m_140c63390

// @f4 0x140c63450
namespace f4m_140c63450 {
class MagicItem;
class TESBoundObject;

class MagicCaster
{
public:
    enum State : int
    {
        NO_SPELL = 0
    };

    virtual ~MagicCaster();
    virtual void VirtualSlot01();
    virtual void VirtualSlot02();
    virtual void VirtualSlot03();
    virtual void VirtualSlot04();
    virtual void VirtualSlot05();
    virtual void VirtualSlot06();
    virtual void VirtualSlot07();
    virtual void VirtualSlot08();
    virtual void VirtualSlot09();
    virtual void VirtualSlot10();
    virtual void VirtualSlot11();
    virtual void VirtualSlot12();
    virtual void VirtualSlot13();
    virtual void VirtualSlot14();
    virtual void VirtualSlot15();
    virtual void VirtualSlot16();
    virtual void SetCurrentSpellImpl(MagicItem*);
    virtual void VirtualSlot18();
    virtual void VirtualSlot19();
    virtual void VirtualSlot20();
    virtual void SetCastingTimerForCharge();

    bool FindTargets(float, unsigned int&, TESBoundObject*, bool, bool);
    void CastWornEnchantment(MagicItem* apSpell, TESBoundObject* apSource, bool abLoadCast);

    char pad08[0x20];
    MagicItem* pCurrentSpell;
    State eState;
};

// src: PC_PDB_2019 0x140c63450
void MagicCaster::CastWornEnchantment(MagicItem* apSpell, TESBoundObject* apSource, bool abLoadCast)
{
    unsigned int uiTargetCount;
    if (apSpell != nullptr)
    {
        pCurrentSpell = apSpell;
        SetCastingTimerForCharge();
        eState = NO_SPELL;
        SetCurrentSpellImpl(apSpell);
        uiTargetCount = 0;
        FindTargets(0.0f, uiTargetCount, apSource, abLoadCast, false);
    }
}
}   // namespace f4m_140c63450

// @f4 0x140c63700
namespace f4m_140c63700 {
class EffectSetting;
class BGSSoundDescriptorForm;

namespace MagicSystem
{
    enum CannotCastReason : int
    {
        NOCAST_OK = 0,
        NOCAST_MAGICKA = 1,
        NOCAST_POWERUSED = 2,
        NOCAST_RANGEDUNDERWATER = 3,
        NOCAST_MULTIPLECAST = 4,
        NOCAST_ITEM_CHARGE = 5,
        NOCAST_CASTWHILESHOUTING = 6,
        NOCAST_SHOUTWHILECASTING = 7,
        NOCAST_SHOUTWHILERECOVERING = 8,
        NOCAST_CUSTOMREASON_START = 100
    };

    enum SpellType : int;

    float GetMagicCasterTargetUpdateInterval();
    BGSSoundDescriptorForm* GetMagicFailureSound(SpellType);
    const char* GetCannotCastString(CannotCastReason);
}

namespace SendHUDMessage
{
    void ShowHUDMessage(const char*, const char*, bool, bool);
}

class MagicItem
{
public:
    virtual ~MagicItem();
    virtual void VirtualSlot01();
    virtual void VirtualSlot02();
    virtual void VirtualSlot03();
    virtual void VirtualSlot04();
    virtual void VirtualSlot05();
    virtual void VirtualSlot06();
    virtual void VirtualSlot07();
    virtual void VirtualSlot08();
    virtual void VirtualSlot09();
    virtual void VirtualSlot10();
    virtual void VirtualSlot11();
    virtual void VirtualSlot12();
    virtual void VirtualSlot13();
    virtual void VirtualSlot14();
    virtual void VirtualSlot15();
    virtual void VirtualSlot16();
    virtual void VirtualSlot17();
    virtual void VirtualSlot18();
    virtual void VirtualSlot19();
    virtual void VirtualSlot20();
    virtual void VirtualSlot21();
    virtual void VirtualSlot22();
    virtual void VirtualSlot23();
    virtual void VirtualSlot24();
    virtual void VirtualSlot25();
    virtual void VirtualSlot26();
    virtual void VirtualSlot27();
    virtual void VirtualSlot28();
    virtual void VirtualSlot29();
    virtual void VirtualSlot30();
    virtual void VirtualSlot31();
    virtual void VirtualSlot32();
    virtual void VirtualSlot33();
    virtual void VirtualSlot34();
    virtual void VirtualSlot35();
    virtual void VirtualSlot36();
    virtual void VirtualSlot37();
    virtual void VirtualSlot38();
    virtual void VirtualSlot39();
    virtual void VirtualSlot40();
    virtual void VirtualSlot41();
    virtual void VirtualSlot42();
    virtual void VirtualSlot43();
    virtual void VirtualSlot44();
    virtual void VirtualSlot45();
    virtual void VirtualSlot46();
    virtual void VirtualSlot47();
    virtual void VirtualSlot48();
    virtual void VirtualSlot49();
    virtual void VirtualSlot50();
    virtual void VirtualSlot51();
    virtual void VirtualSlot52();
    virtual void VirtualSlot53();
    virtual void VirtualSlot54();
    virtual void VirtualSlot55();
    virtual void VirtualSlot56();
    virtual void VirtualSlot57();
    virtual void VirtualSlot58();
    virtual void VirtualSlot59();
    virtual void VirtualSlot60();
    virtual void VirtualSlot61();
    virtual void VirtualSlot62();
    virtual void VirtualSlot63();
    virtual void VirtualSlot64();
    virtual void VirtualSlot65();
    virtual void VirtualSlot66();
    virtual void VirtualSlot67();
    virtual void VirtualSlot68();
    virtual void VirtualSlot69();
    virtual void VirtualSlot70();
    virtual void VirtualSlot71();
    virtual void VirtualSlot72();
    virtual void VirtualSlot73();
    virtual void VirtualSlot74();
    virtual void VirtualSlot75();
    virtual void VirtualSlot76();
    virtual void VirtualSlot77();
    virtual void VirtualSlot78();
    virtual void VirtualSlot79();
    virtual void VirtualSlot80();
    virtual void VirtualSlot81();
    virtual void VirtualSlot82();
    virtual void VirtualSlot83();
    virtual void VirtualSlot84();
    virtual void VirtualSlot85();
    virtual void VirtualSlot86();
    virtual void VirtualSlot87();
    virtual void VirtualSlot88();
    virtual void VirtualSlot89();
    virtual void VirtualSlot90();
    virtual void VirtualSlot91();
    virtual void VirtualSlot92();
    virtual void VirtualSlot93();
    virtual void VirtualSlot94();
    virtual void VirtualSlot95();
    virtual void VirtualSlot96();
    virtual void VirtualSlot97();
    virtual void VirtualSlot98();
    virtual void VirtualSlot99();
    virtual void VirtualSlot100();
    virtual void VirtualSlot101();
    virtual void VirtualSlot102();
    virtual MagicSystem::SpellType GetSpellType() const;
    virtual void VirtualSlot104();
    virtual void VirtualSlot105();
    virtual void VirtualSlot106();
    virtual void VirtualSlot107();
    virtual void VirtualSlot108();
    virtual void VirtualSlot109();
    virtual void VirtualSlot110();
    virtual void VirtualSlot111();
    virtual void VirtualSlot112();
    virtual bool VirtualSlot113() const;

    EffectSetting* GetAVEffect();
};

struct BSSoundHandle
{
    unsigned int iSoundID;
    bool bAssumeSuccess;
    uint8_t eState;

    bool Stop();
};

class MagicCaster
{
public:
    enum State : int
    {
        RELEASE = 5,
        FIND_TARGETS = 6
    };

    virtual ~MagicCaster();
    virtual void Update();
    virtual void CastSpellImmediate();
    virtual void FindTouchTarget();
    virtual void RequestCastImpl();
    virtual void StartChargeImpl();
    virtual void StartReadyImpl();
    virtual void StartCastImpl();
    virtual void FinishCastImpl();
    virtual void InterruptCastImpl(bool);
    virtual void SpellCast(bool, unsigned int, MagicItem*);
    virtual bool CheckCast(MagicItem*, bool, float*, MagicSystem::CannotCastReason*, bool);
    virtual void GetCasterStatsObject();
    virtual Actor* GetCasterAsActor() const;
    virtual void GetCasterObjectReference();
    virtual void GetMagicNode();
    virtual void ClearMagicNode();
    virtual void SetCurrentSpellImpl();
    virtual void SelectSpellImpl();
    virtual void DeselectSpellImpl();
    virtual void SetSkipCheckCast();
    virtual void SetCastingTimerForCharge();
    virtual void GetCastingSource();
    virtual bool GetIsDualCasting() const;

    void FinishCast();
    bool FindTargets(float, unsigned int&, TESBoundObject*, bool, bool);
    void PlayReleaseSound(MagicItem*);
    void InterruptCast(bool);
    bool ReleaseCast(TESBoundObject* apSource, bool abPlayReleaseSound);

    BSTArray<BSSoundHandle, BSTArrayHeapAllocator> hSounds;
    BSPointerHandle<TESObjectREFR, BSUntypedPointerHandle<21, 5> > hDesiredTarget;
    MagicItem* pCurrentSpell;
    State eState;
    float fCastingTimer;
    float fCurrentSpellCost;
    float fMagnitudeOverride;
    float fNextTargetUpdate;
    float fProjectileTimer;
};

extern void* DAT_1459d6fd0;

// original: BSSoundHandle Actor::PlayASound(const BGSSoundDescriptorForm &, bool)
BSSoundHandle* PlayASound_Actor(Actor* apActor, BSSoundHandle* apResult, const BGSSoundDescriptorForm& arSound, bool abOneShot);

// src: PC_PDB_2019 0x140c63700
bool MagicCaster::ReleaseCast(TESBoundObject* apSource, bool abPlayReleaseSound)
{
    bool success = true;
    MagicItem* spell = this->pCurrentSpell;
    if (spell == nullptr)
    {
        FinishCast();
        success = false;
    }
    else
    {
        reinterpret_cast<BSSoundHandle*>(static_cast<uint8_t*>(hSounds.data) + 0x10)->Stop();

        bool release = eState != FIND_TARGETS;
        eState = RELEASE;
        MagicSystem::CannotCastReason ereason = MagicSystem::NOCAST_OK;
        float feffectStrength = 1.0f;

        bool canCast = CheckCast(spell, GetIsDualCasting(), &feffectStrength, &ereason, false) ||
            (!release && ereason == MagicSystem::NOCAST_SHOUTWHILERECOVERING);
        union { unsigned int uitargetCount; BSSoundHandle soundHandle; };
        uitargetCount = 0;
        if (canCast && FindTargets(feffectStrength, uitargetCount, apSource, false, false))
        {
            if (release)
            {
                SpellCast(true, uitargetCount, spell);
                if (abPlayReleaseSound)
                    PlayReleaseSound(spell);
                float timer = fCastingTimer;
                fNextTargetUpdate = timer + MagicSystem::GetMagicCasterTargetUpdateInterval();
            }
        }
        else
        {
            Actor* caster = GetCasterAsActor();
            EffectSetting* effect = spell->GetAVEffect();
            MagicSystem::SpellType spellType = spell->GetSpellType();
            bool isShout = static_cast<int>(spellType) == 8;
            if (caster && effect && !isShout)
            {
                BGSSoundDescriptorForm* sound = MagicSystem::GetMagicFailureSound(spellType);
                if (sound)
                    PlayASound_Actor(caster, new (&soundHandle) BSSoundHandle, *sound, true);
            }
            const char* message = MagicSystem::GetCannotCastString(ereason);
            if (caster && caster == DAT_1459d6fd0)
            {
                if (!isShout || spell->VirtualSlot113())
                    SendHUDMessage::ShowHUDMessage(message, nullptr, true, true);
            }
            InterruptCast(true);
            success = false;
        }
    }
    return success;
}
}   // namespace f4m_140c63700

// @f4 0x140c63910
namespace f4m_140c63910 {
class MagicItem;

struct BSSoundHandle
{
    char pad00[0x8];
    bool Stop();
};

class MagicCaster
{
public:
    enum State : int
    {
        ERR_CANNOT_CAST = 9
    };

    virtual ~MagicCaster();
    virtual void VirtualSlot01();
    virtual void VirtualSlot02();
    virtual void VirtualSlot03();
    virtual void VirtualSlot04();
    virtual void VirtualSlot05();
    virtual void VirtualSlot06();
    virtual void VirtualSlot07();
    virtual void VirtualSlot08();
    virtual void InterruptCastImpl(bool);
    virtual void SpellCast(bool, unsigned int, MagicItem*);

    void FinishCast();
    void InterruptCast(bool abRefund);

    BSTArray<BSSoundHandle, BSTArrayHeapAllocator> hSounds;
    char pad20[0x8];
    MagicItem* pCurrentSpell;
    State eState;
};

// src: PC_PDB_2019 0x140c63910
void MagicCaster::InterruptCast(bool abRefund)
{
    if (pCurrentSpell != nullptr)
    {
        InterruptCastImpl(abRefund);
        reinterpret_cast<BSSoundHandle*>(static_cast<uint8_t*>(hSounds.data) + 0x8)->Stop();
        reinterpret_cast<BSSoundHandle*>(static_cast<uint8_t*>(hSounds.data) + 0x10)->Stop();
        reinterpret_cast<BSSoundHandle*>(static_cast<uint8_t*>(hSounds.data) + 0x20)->Stop();
        eState = ERR_CANNOT_CAST;
        SpellCast(false, 0, nullptr);
        FinishCast();
    }
}
}   // namespace f4m_140c63910

// @f4 0x140c63980
namespace f4m_140c63980 {
extern "C" float DAT_142c48d60;

class TESBoundObject;

class MagicItem
{
public:
    virtual ~MagicItem();
    virtual void VirtualSlot01();
    virtual void VirtualSlot02();
    virtual void VirtualSlot03();
    virtual void VirtualSlot04();
    virtual void VirtualSlot05();
    virtual void VirtualSlot06();
    virtual void VirtualSlot07();
    virtual void VirtualSlot08();
    virtual void VirtualSlot09();
    virtual void VirtualSlot10();
    virtual void VirtualSlot11();
    virtual void VirtualSlot12();
    virtual void VirtualSlot13();
    virtual void VirtualSlot14();
    virtual void VirtualSlot15();
    virtual void VirtualSlot16();
    virtual void VirtualSlot17();
    virtual void VirtualSlot18();
    virtual void VirtualSlot19();
    virtual void VirtualSlot20();
    virtual void VirtualSlot21();
    virtual void VirtualSlot22();
    virtual void VirtualSlot23();
    virtual void VirtualSlot24();
    virtual void VirtualSlot25();
    virtual void VirtualSlot26();
    virtual void VirtualSlot27();
    virtual void VirtualSlot28();
    virtual void VirtualSlot29();
    virtual void VirtualSlot30();
    virtual void VirtualSlot31();
    virtual void VirtualSlot32();
    virtual void VirtualSlot33();
    virtual void VirtualSlot34();
    virtual void VirtualSlot35();
    virtual void VirtualSlot36();
    virtual void VirtualSlot37();
    virtual void VirtualSlot38();
    virtual void VirtualSlot39();
    virtual void VirtualSlot40();
    virtual void VirtualSlot41();
    virtual void VirtualSlot42();
    virtual void VirtualSlot43();
    virtual void VirtualSlot44();
    virtual void VirtualSlot45();
    virtual void VirtualSlot46();
    virtual void VirtualSlot47();
    virtual void VirtualSlot48();
    virtual void VirtualSlot49();
    virtual void VirtualSlot50();
    virtual void VirtualSlot51();
    virtual void VirtualSlot52();
    virtual void VirtualSlot53();
    virtual void VirtualSlot54();
    virtual void VirtualSlot55();
    virtual void VirtualSlot56();
    virtual void VirtualSlot57();
    virtual void VirtualSlot58();
    virtual void VirtualSlot59();
    virtual void VirtualSlot60();
    virtual void VirtualSlot61();
    virtual void VirtualSlot62();
    virtual void VirtualSlot63();
    virtual void VirtualSlot64();
    virtual void VirtualSlot65();
    virtual void VirtualSlot66();
    virtual void VirtualSlot67();
    virtual void VirtualSlot68();
    virtual void VirtualSlot69();
    virtual void VirtualSlot70();
    virtual void VirtualSlot71();
    virtual void VirtualSlot72();
    virtual void VirtualSlot73();
    virtual void VirtualSlot74();
    virtual void VirtualSlot75();
    virtual void VirtualSlot76();
    virtual void VirtualSlot77();
    virtual void VirtualSlot78();
    virtual void VirtualSlot79();
    virtual void VirtualSlot80();
    virtual void VirtualSlot81();
    virtual void VirtualSlot82();
    virtual void VirtualSlot83();
    virtual void VirtualSlot84();
    virtual void VirtualSlot85();
    virtual void VirtualSlot86();
    virtual void VirtualSlot87();
    virtual void VirtualSlot88();
    virtual void VirtualSlot89();
    virtual void VirtualSlot90();
    virtual void VirtualSlot91();
    virtual void VirtualSlot92();
    virtual void VirtualSlot93();
    virtual void VirtualSlot94();
    virtual void VirtualSlot95();
    virtual void VirtualSlot96();
    virtual void VirtualSlot97();
    virtual void VirtualSlot98();
    virtual void VirtualSlot99();
    virtual void VirtualSlot100();
    virtual void VirtualSlot101();
    virtual void VirtualSlot102();
    virtual void VirtualSlot103();
    virtual void VirtualSlot104();
    virtual void VirtualSlot105();
    virtual void VirtualSlot106();
    virtual uint32_t GetDelivery() const;

    bool IsPermanent() const;
};

class MagicTarget
{
public:
    bool IsSpellTarget(MagicItem*);
};

class TESObjectREFR
{
public:
    virtual ~TESObjectREFR();
    virtual void VirtualSlot01();
    virtual void VirtualSlot02();
    virtual void VirtualSlot03();
    virtual void VirtualSlot04();
    virtual void VirtualSlot05();
    virtual void VirtualSlot06();
    virtual void VirtualSlot07();
    virtual void VirtualSlot08();
    virtual void VirtualSlot09();
    virtual void VirtualSlot10();
    virtual void VirtualSlot11();
    virtual void VirtualSlot12();
    virtual void VirtualSlot13();
    virtual void VirtualSlot14();
    virtual void VirtualSlot15();
    virtual void VirtualSlot16();
    virtual void VirtualSlot17();
    virtual void VirtualSlot18();
    virtual void VirtualSlot19();
    virtual void VirtualSlot20();
    virtual void VirtualSlot21();
    virtual void VirtualSlot22();
    virtual void VirtualSlot23();
    virtual void VirtualSlot24();
    virtual void VirtualSlot25();
    virtual void VirtualSlot26();
    virtual void VirtualSlot27();
    virtual void VirtualSlot28();
    virtual void VirtualSlot29();
    virtual void VirtualSlot30();
    virtual void VirtualSlot31();
    virtual void VirtualSlot32();
    virtual void VirtualSlot33();
    virtual void VirtualSlot34();
    virtual void VirtualSlot35();
    virtual void VirtualSlot36();
    virtual void VirtualSlot37();
    virtual void VirtualSlot38();
    virtual void VirtualSlot39();
    virtual void VirtualSlot40();
    virtual void VirtualSlot41();
    virtual void VirtualSlot42();
    virtual void VirtualSlot43();
    virtual void VirtualSlot44();
    virtual void VirtualSlot45();
    virtual void VirtualSlot46();
    virtual void VirtualSlot47();
    virtual void VirtualSlot48();
    virtual void VirtualSlot49();
    virtual void VirtualSlot50();
    virtual void VirtualSlot51();
    virtual void VirtualSlot52();
    virtual void VirtualSlot53();
    virtual void VirtualSlot54();
    virtual void VirtualSlot55();
    virtual void VirtualSlot56();
    virtual void VirtualSlot57();
    virtual void VirtualSlot58();
    virtual void VirtualSlot59();
    virtual void VirtualSlot60();
    virtual void VirtualSlot61();
    virtual void VirtualSlot62();
    virtual void VirtualSlot63();
    virtual void VirtualSlot64();
    virtual void VirtualSlot65();
    virtual void VirtualSlot66();
    virtual void VirtualSlot67();
    virtual void VirtualSlot68();
    virtual void VirtualSlot69();
    virtual void VirtualSlot70();
    virtual void VirtualSlot71();
    virtual void VirtualSlot72();
    virtual void VirtualSlot73();
    virtual void VirtualSlot74();
    virtual void VirtualSlot75();
    virtual void VirtualSlot76();
    virtual void VirtualSlot77();
    virtual void VirtualSlot78();
    virtual void VirtualSlot79();
    virtual void VirtualSlot80();
    virtual void VirtualSlot81();
    virtual void VirtualSlot82();
    virtual void VirtualSlot83();
    virtual void VirtualSlot84();
    virtual void VirtualSlot85();
    virtual void VirtualSlot86();
    virtual void VirtualSlot87();
    virtual void VirtualSlot88();
    virtual void VirtualSlot89();
    virtual void VirtualSlot90();
    virtual void VirtualSlot91();
    virtual void VirtualSlot92();
    virtual void VirtualSlot93();
    virtual void VirtualSlot94();
    virtual void VirtualSlot95();
    virtual void VirtualSlot96();
    virtual void VirtualSlot97();
    virtual void VirtualSlot98();
    virtual void VirtualSlot99();
    virtual void VirtualSlot100();
    virtual void VirtualSlot101();
    virtual void VirtualSlot102();
    virtual void VirtualSlot103();
    virtual void VirtualSlot104();
    virtual void VirtualSlot105();
    virtual void VirtualSlot106();
    virtual void VirtualSlot107();
    virtual void VirtualSlot108();
    virtual void VirtualSlot109();
    virtual void VirtualSlot110();
    virtual void VirtualSlot111();
    virtual void VirtualSlot112();
    virtual void VirtualSlot113();
    virtual void VirtualSlot114();
    virtual void VirtualSlot115();
    virtual void VirtualSlot116();
    virtual void VirtualSlot117();
    virtual void VirtualSlot118();
    virtual void VirtualSlot119();
    virtual void VirtualSlot120();
    virtual void VirtualSlot121();
    virtual void VirtualSlot122();
    virtual void VirtualSlot123();
    virtual void VirtualSlot124();
    virtual MagicTarget* GetMagicTarget();
};

namespace MagicUtilities
{
struct QuickReleaseParameters
{
    MagicItem* pSpell;                                                  // 00
    TESObjectREFR* pTarget;                                             // 08
    TESBoundObject* pSource;                                            // 10
    void (*pSuccessCallback)(MagicItem&, TESObjectREFR*, unsigned int); // 18
    unsigned int SuccessCallbackPayload;                                // 20
    bool LoadCast;                                                      // 24
};
}

class MagicCaster
{
public:
    enum State : int
    {
        NO_SPELL = 0
    };

    virtual ~MagicCaster();
    virtual void VirtualSlot01();
    virtual void VirtualSlot02();
    virtual void VirtualSlot03();
    virtual void VirtualSlot04();
    virtual void VirtualSlot05();
    virtual void VirtualSlot06();
    virtual void VirtualSlot07();
    virtual void VirtualSlot08();
    virtual void VirtualSlot09();
    virtual void VirtualSlot10();
    virtual void VirtualSlot11();
    virtual TESObjectREFR* GetCasterStatsObject() const;
    virtual void VirtualSlot13();
    virtual void VirtualSlot14();
    virtual void VirtualSlot15();
    virtual void VirtualSlot16();
    virtual void SetCurrentSpellImpl(MagicItem*);
    virtual void VirtualSlot18();
    virtual void VirtualSlot19();
    virtual void VirtualSlot20();
    virtual void SetCastingTimerForCharge();

    void SetDesiredTarget(TESObjectREFR*);
    bool FindTargets(float, unsigned int&, TESBoundObject*, bool, bool);
    void InterruptCast(bool);
    bool ReleaseCast(TESBoundObject*, bool);
    void ProcessQuickRelease(const MagicUtilities::QuickReleaseParameters& arParams);

    char pad08[0x20];
    MagicItem* pCurrentSpell;
    State eState;
    float fCastingTimer;
    float fCurrentSpellCost;
    float fMagnitudeOverride;
    float fNextTargetUpdate;
};

// src: PC_PDB_2019 0x140c63980
void MagicCaster::ProcessQuickRelease(const MagicUtilities::QuickReleaseParameters& arParams)
{
    if (arParams.pSpell == nullptr)
        return;

    MagicItem* spell = arParams.pSpell;
    pCurrentSpell = spell;
    if (spell != nullptr)
        SetCastingTimerForCharge();
    else
    {
        fNextTargetUpdate = 0.0f;
        fCastingTimer = 0.0f;
        fCurrentSpellCost = 1.0f;
    }
    eState = NO_SPELL;
    SetCurrentSpellImpl(spell);
    SetDesiredTarget(arParams.pTarget);

    TESObjectREFR* target = arParams.pTarget;
    if (arParams.pSpell->IsPermanent())
    {
        if (target == nullptr)
        {
            if (arParams.pSpell->GetDelivery() != 0)
                goto failure;
            target = GetCasterStatsObject();
            if (target == nullptr)
                goto failure;
        }
        MagicTarget* magicTarget = target->GetMagicTarget();
        if (magicTarget == nullptr)
            goto failure;
        if (magicTarget->IsSpellTarget(arParams.pSpell))
            goto failure;
        bool loadCast = arParams.LoadCast;
        TESBoundObject* source = arParams.pSource;
        float scale = DAT_142c48d60;
        unsigned int uiTargetCount = 0;
        if (FindTargets(scale, uiTargetCount, source, loadCast, false))
            goto accepted;
        goto failure;
    }
    else
    {
        if (!ReleaseCast(arParams.pSource, false))
            goto exit;
    }
accepted:
    if (arParams.pSuccessCallback != nullptr)
        arParams.pSuccessCallback(*arParams.pSpell, target, arParams.SuccessCallbackPayload);
    goto exit;
failure:
    InterruptCast(false);
exit:
    ;
}
}   // namespace f4m_140c63980
