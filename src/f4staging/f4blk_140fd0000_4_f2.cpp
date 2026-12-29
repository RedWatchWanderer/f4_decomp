// src/f4staging/f4blk_140fd0000_4_f2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include <intrin.h>
#include "NiPoint3.h"

// @f4 0x140fd4e00
namespace f4m_140fd4e00 {

class HitData;
class AIProcess;
class MagicCaster;
class MagicItem;
class Actor;
class Projectile;
class HandleManager;

template <unsigned int, unsigned int>
class BSUntypedPointerHandle
{
public:
    unsigned int iBits;
};

template <class T, class HandleT>
class BSPointerHandle : public HandleT
{
};

class BSHandleRefObject  // src: PDB 1.10.155
{
public:
    virtual void slot0();
    virtual void DeleteThis();  // src: PDB 1.10.155
    unsigned int m_uiRefCount;  // src: PDB 1.10.155

    void DecRefCount()
    {
        if ((_InterlockedDecrement(reinterpret_cast<long *>(&m_uiRefCount)) & 0x3ff) == 0)
            DeleteThis();
    }
};

class TESForm  // src: PDB 1.10.155
{
public:
    virtual void slot0();
    unsigned char pad08[0x12];   // 0x08
    unsigned char cFormType;     // 0x1a
    unsigned char pad1b[5];      // 0x1b
};

class TESObjectREFR : public TESForm, public BSHandleRefObject  // src: PDB 1.10.155
{
};

struct ActorVtbl
{
    unsigned char pad00[0x600];
    bool(__fastcall *IsDead)(Actor *, bool);  // 0x600  // src: PDB 1.10.155 Actor::IsDead
};

class Actor  // src: PDB 1.10.155
{
public:
    ActorVtbl *vtable;          // 0x00
    unsigned char pad08[0x12];  // 0x08
    unsigned char cFormType;    // 0x1a
    unsigned char pad1b[0x2e5]; // 0x1b
    AIProcess *pCurrentProcess; // 0x300

    bool WouldSpellKill(Actor *apCaster, MagicItem *apSpell, bool abDualCast,
                        float &arfWhen, float &arfDamage, bool abIncludeArea);

protected:
    friend class Projectile;
    void DoWeaponKillForce(Actor *apAggressor, float afDamage, float afForceMultiplier,
                           const NiPoint3 &arHitDirection, const NiPoint3 &arHitLocation,
                           bool abRanged, const HitData *apHitData);
};

class AIProcess
{
public:
    void SetDeathForce(float afDeathForce);
    void SetDeathForceDirection(const NiPoint3 &arDirection);
};

class CombatFormulas
{
public:
    static float GetDeathForce(float afDamage, bool abRanged);
};

class MagicCaster
{
public:
    void FindTargets(const NiPoint3 &arLocation, Projectile *apProjectile,
                     TESObjectREFR *apCollidee, float afPowerScale,
                     float afAreaOverride, bool abAreaOverrideInWorldUnits, bool abApplyAll);
};

struct MagicItemVtbl
{
    unsigned char pad00[0x348];
    int(__fastcall *GetCastingType)(MagicItem *);  // 0x348  // src: PDB 1.10.155 MagicItem::GetCastingType
    unsigned char pad350[8];                       // 0x350
    int(__fastcall *GetDelivery)(MagicItem *);     // 0x358  // src: PDB 1.10.155 MagicItem::GetDelivery
};

class MagicItem  // src: PDB 1.10.155
{
public:
    MagicItemVtbl *vtable;  // 0x00
};

struct NiPointerBase
{
    NiPointerBase() {}
    NiPointerBase(const NiPointerBase &) {}
};

template <class T>
class NiPointer : public NiPointerBase
{
public:
    T *m_pObject;  // 0x00
};

template <class T, class Manager>
class BSPointerHandleManagerInterface
{
public:
    __declspec(noalias) static bool GetSmartPointer(
        const BSPointerHandle<T, BSUntypedPointerHandle<21, 5>> &aHandle,
        NiPointer<T> &spSmartPointerOut);
};

class Projectile  // src: PDB 1.10.155
{
public:
    unsigned char pad00[0x180];
    NiPoint3 MovementDirection;                                          // 0x180
    unsigned char pad18c[0x1c];                                          // 0x18c
    BSPointerHandle<TESObjectREFR, BSUntypedPointerHandle<21, 5>> hShooter; // 0x1a8
    unsigned char pad1ac[0x1c];                                          // 0x1ac
    MagicItem *pSpell;                                                   // 0x1c8
    unsigned char pad1d0[0x90];                                          // 0x1d0
    unsigned __int64 uiFlags;                                            // 0x260

    MagicCaster *DetermineMagicCaster() const;

protected:
    void CastSpell(TESObjectREFR *apTargetRef, const NiPoint3 &arHitLocation,
                   float afEffectiveness, float afAreaOverride);
};

extern const float DAT_142c48d68;
extern float DAT_143728a90;

// src: PC_PDB_2019 0x140fd4e00
void Projectile::CastSpell(TESObjectREFR *apTargetRef, const NiPoint3 &arHitLocation,
                           float afEffectiveness, float afAreaOverride)
{
    MagicCaster *pcaster = this->DetermineMagicCaster();

    if (pcaster != nullptr)
    {
        if (apTargetRef != nullptr)
        {
            Actor *ptargetActor = apTargetRef->cFormType == 65 ? (Actor *)apTargetRef : nullptr;

            if (ptargetActor != nullptr && this->pSpell->vtable->GetDelivery(this->pSpell) == 2
                && this->pSpell->vtable->GetCastingType(this->pSpell) == 1)
            {
                BSPointerHandle<TESObjectREFR, BSUntypedPointerHandle<21, 5>> aHandle;
                aHandle.iBits = this->hShooter.iBits;

                NiPointer<TESObjectREFR> spshooter;
                spshooter.m_pObject = nullptr;
                BSPointerHandleManagerInterface<TESObjectREFR, HandleManager>::GetSmartPointer(aHandle, spshooter);

                TESObjectREFR *m_pObject = spshooter.m_pObject;
                Actor *pshooterActor = nullptr;
                if (m_pObject != nullptr && m_pObject->cFormType == 65)
                    pshooterActor = (Actor *)m_pObject;

                float fwhen = DAT_142c48d68;
                float fdamage = 0.0f;

                bool bkill = ptargetActor->WouldSpellKill(
                    pshooterActor, this->pSpell, (this->uiFlags >> 28) & 1, fwhen, fdamage, false);

                if (fwhen == 0.0f)
                {
                    if (ptargetActor->vtable->IsDead(ptargetActor, false))
                    {
                        ptargetActor->DoWeaponKillForce(
                            pshooterActor, fdamage, DAT_143728a90,
                            this->MovementDirection, arHitLocation, true, nullptr);
                    }
                    else if (bkill)
                    {
                        AIProcess *pprocess = ptargetActor->pCurrentProcess;
                        if (pprocess != nullptr)
                        {
                            float forceMult = DAT_143728a90;
                            float fdeathForce = CombatFormulas::GetDeathForce(fdamage, true);
                            pprocess->SetDeathForce(fdeathForce * forceMult);

                            pprocess->SetDeathForceDirection(this->MovementDirection);
                        }
                    }
                }

                if (m_pObject != nullptr)
                    m_pObject->DecRefCount();
            }
        }

        pcaster->FindTargets(arHitLocation, this, apTargetRef, afEffectiveness, afAreaOverride,
                             false, false);
    }
}
}   // namespace f4m_140fd4e00
