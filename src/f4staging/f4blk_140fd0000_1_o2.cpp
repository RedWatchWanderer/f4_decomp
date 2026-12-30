// src/f4staging/f4blk_140fd0000_1_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"


// @f4 0x140fd1d60
namespace f4m_140fd1d60 {
class BGSMaterialType;
class TESObjectREFR;
class NiPoint3;
class NiNode;

namespace BGSBodyPartDefs {
enum LIMB_ENUM : int;
}

class CFilter {
public:
    unsigned int uiFilter;
};

struct hknpBodyId {
    uint32_t m_serialAndIndex;
};

struct hknpCollisionResult {
    struct BodyInfo {
        hknpBodyId m_bodyId;
        uint8_t pad04[0x4];
        uint32_t m_shapeKey;
        uint32_t m_shapeCollisionFilterInfo;
    };

    uint8_t pad000[0x40];
    BodyInfo m_hitBodyInfo;
};

class Projectile {
public:
    BGSMaterialType* GetMaterialAtImpact(
        TESObjectREFR* apTargetRef,
        const NiPoint3& arHitLocation,
        const hknpCollisionResult& arResult,
        NiNode* apClosestBone,
        BGSBodyPartDefs::LIMB_ENUM aeDamagedLimb);

    BGSMaterialType* GetMaterialAtImpact(
        TESObjectREFR* apTargetRef,
        const NiPoint3& arHitLocation,
        CFilter aCollisionFilter,
        hknpBodyId aBodyId,
        unsigned int aShapeKey,
        NiNode* apClosestBone,
        BGSBodyPartDefs::LIMB_ENUM aeDamagedLimb);
};

// src: PC_PDB_2019 0x140fd1d60
BGSMaterialType* Projectile::GetMaterialAtImpact(
    TESObjectREFR* apTargetRef,
    const NiPoint3& arHitLocation,
    const hknpCollisionResult& arResult,
    NiNode* apClosestBone,
    BGSBodyPartDefs::LIMB_ENUM aeDamagedLimb)
{
    unsigned int aShapeKey = arResult.m_hitBodyInfo.m_shapeKey;
    CFilter aCollisionFilter = { arResult.m_hitBodyInfo.m_shapeCollisionFilterInfo };
    return GetMaterialAtImpact(
        apTargetRef,
        arHitLocation,
        aCollisionFilter,
        arResult.m_hitBodyInfo.m_bodyId,
        aShapeKey,
        apClosestBone,
        aeDamagedLimb);
}
}   // namespace f4m_140fd1d60
