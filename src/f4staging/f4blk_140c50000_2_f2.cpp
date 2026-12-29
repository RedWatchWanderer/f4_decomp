// src/f4staging/f4blk_140c50000_2_f2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"


// @f4 0x140c52a00
namespace f4m_140c52a00 {
class Actor;
class MagicItem;
class ActorValueInfo;

enum DEFAULT_OBJECT : unsigned int;

namespace MagicSystem
{
enum CastingSource : int
{
    LEFT_HAND = 0,
    RIGHT_HAND = 1,
    OTHER = 2,
    INSTANT = 3,
    CASTING_SOURCE_COUNT = 4,
};
}

namespace MagicUtilities
{
bool UsesResourceWhileCharging(const MagicItem* apSpell, MagicSystem::CastingSource aeCastingSource);
const ActorValueInfo* GetAssociatedResource(const MagicItem* apSpell, MagicSystem::CastingSource aeCastingSource);
}

extern "C" {
extern unsigned char DAT_143786494[];
}

struct ActorValueOwner;

// Subset of the ActorValueOwner vtable used here. // src: PDB 1.10.155
struct ActorValueOwnerVtbl
{
    void* slots00to28[6];                                                                                                 // 0x00
    void (__fastcall* ModActorValue)(ActorValueOwner* pOwner, int eModifier, const ActorValueInfo* pInfo, float fDelta);  // 0x30
};

struct ActorValueOwner
{
    ActorValueOwnerVtbl* vtable; // 0x00
};

class Actor
{
public:
    char pad00[0x58];                // 0x00
    ActorValueOwner actorValueOwner; // 0x58
};

// Action recorded for each casting source. // src: PDB 1.10.155
struct SourceActionMap
{
    DEFAULT_OBJECT eInterruptAction; // 0x00
    char pad04[0x0c];                // 0x04

    static bool DoAction(Actor* apActor, DEFAULT_OBJECT aeAction);
};

// Fields and vtable slots of ActorMagicCaster used here. // src: PC_PDB_2019
class ActorMagicCaster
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
    virtual void InterruptCastImpl(bool abRefund);
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual Actor* GetCasterAsActor() const;

    char pad08[0x20];                               // 0x08
    MagicItem* pCurrentSpell;                       // 0x28
    int eState;                                     // 0x30 MagicCaster::State
    char pad34[0x84];                               // 0x34
    Actor* pCasterActor;                            // 0xb8
    char padC0[0x10];                               // 0xc0
    void (*pfInterruptHandler)(Actor*);             // 0xd0
    char padD8[0x18];                               // 0xd8
    float fCostCharged;                             // 0xf0
    MagicSystem::CastingSource eCastingSource;      // 0xf4
    unsigned int uiFlags;                           // 0xf8
};

// src: PC_PDB_2019 0x140c52a00
void ActorMagicCaster::InterruptCastImpl(bool abRefund)
{
    MagicItem* pSpell = pCurrentSpell;

    if (abRefund && MagicUtilities::UsesResourceWhileCharging(pSpell, eCastingSource) && 0.0f < fCostCharged)
    {
        if ((unsigned int)(eState - 1) <= 3 || eState == 6)
        {
            const ActorValueInfo* pResource = MagicUtilities::GetAssociatedResource(pSpell, eCastingSource);
            if (pResource != nullptr)
            {
                Actor* pActor = GetCasterAsActor();
                pActor->actorValueOwner.vtable->ModActorValue(&pActor->actorValueOwner, 2, pResource, fCostCharged);
            }
        }
    }

    // The second interrupt pass only flips the state bits: bit 5 is raised and bit 4 lowered.
    unsigned int flags = uiFlags;
    if (((unsigned char)(flags >> 4) & 1) == 0 || ((unsigned char)(flags >> 5) & 1) != 0)
    {
        MagicSystem::CastingSource source = eCastingSource;
        Actor* pActor = GetCasterAsActor();
        if ((unsigned int)(source - 3) > 1)
        {
            SourceActionMap* pMap = (SourceActionMap*)DAT_143786494;
            DEFAULT_OBJECT eAction = pMap[source].eInterruptAction;
            if (eAction != static_cast<DEFAULT_OBJECT>(0x18a))
                SourceActionMap::DoAction(pActor, eAction);
        }
    }
    else
    {
        uiFlags = (flags & ~0x10u) | 0x20u;
    }

    void (*pfHandler)(Actor*) = pfInterruptHandler;
    if (pfHandler != nullptr)
        pfHandler(pCasterActor);

    uiFlags &= 0xfffffffcu;
}
}   // namespace f4m_140c52a00
