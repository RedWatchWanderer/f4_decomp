// src/f4staging/f4blk_140c60000_6_f2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include <stdint.h>

// @f4 0x140c662d0
namespace f4m_140c662d0 {
// The cost of the caster's current spell: the stored cost, or, while that still holds 1.0 and a spell is set, the
// spell's cost calculated for the caster actor.
// Written after the matched Skyrim SE source of the same function (skyrim_decomp, CC0).

class Actor;

class MagicItem
{
public:
    float GetCost(Actor* apActor) const;
};

extern float DAT_142c48d60;   // 1.0, the cost before it is calculated

class MagicCaster
{
public:
    virtual ~MagicCaster();
    virtual void unknownVirtual008();
    virtual void unknown010();
    virtual void unknown018();
    virtual void unknown020();
    virtual void unknownVirtual028();
    virtual void unknownVirtual030();
    virtual void unknown038();
    virtual void unknown040();
    virtual void unknown048();
    virtual void unknown050();
    virtual void unknown058();
    virtual void unknown060();
    virtual Actor* GetCasterAsActor() const;

    float GetCurrentSpellCost();

    char pad08[0x20];
    MagicItem* pCurrentSpell;   // 0x28
    char pad30[0x8];
    float fCurrentSpellCost;    // 0x38
};

// src: PC_PDB_2019 0x140c662d0
float MagicCaster::GetCurrentSpellCost()
{
    if (fCurrentSpellCost == DAT_142c48d60) {
        MagicItem* current = pCurrentSpell;
        if (current) {
            return current->GetCost(GetCasterAsActor());
        }
    }
    return fCurrentSpellCost;
}
}   // namespace f4m_140c662d0
