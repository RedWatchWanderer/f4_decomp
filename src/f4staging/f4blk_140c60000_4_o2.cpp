// src/f4staging/f4blk_140c60000_4_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"


// @f4 0x140c64a20
namespace f4m_140c64a20 {
class NiPoint3;
class TESObjectREFR;
class Projectile;

class Explosion
{
public:
    char pad00[0x53c];
    float fOuterRadius;
};

class MagicCaster
{
public:
    void FindTargets(const NiPoint3&, Projectile*, TESObjectREFR*, float, float, bool, bool);
    void FindTargets(Explosion* apExplosion, Projectile* apProjectile);
};

// src: PC_PDB_2019 0x140c64a20
void MagicCaster::FindTargets(Explosion* apExplosion, Projectile* apProjectile)
{
    if (!apExplosion || !apProjectile)
        return;

    const char* projectileBytes = reinterpret_cast<const char*>(apProjectile);
    float outerRadius = apExplosion->fOuterRadius;
    float projectileValue = *reinterpret_cast<const float*>(projectileBytes + 0x218);

    FindTargets(*reinterpret_cast<const NiPoint3*>(projectileBytes + 0xd0),
                apProjectile, nullptr, projectileValue, outerRadius,
                true, true);
}
}   // namespace f4m_140c64a20
