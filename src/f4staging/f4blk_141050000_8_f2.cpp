// src/f4staging/f4blk_141050000_8_f2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include <emmintrin.h>
#include <stdint.h>

// @f4 0x141058840
namespace f4m_141058840 {
extern float DAT_143721d58;

class CombatInventoryItem {
public:
    enum CATEGORY : int {
        OFFENSIVE = 0,
        RESTORE = 1,
        BUFF = 2,
        DEFENSIVE = 3,
        TACTICAL = 4,
        SUPPORT = 5,
        MISC = 6,
        CATEGORY_COUNT = 7,
    };
};

class CombatMagicCasterTargetEffect {
public:
    virtual CombatInventoryItem::CATEGORY GetCategory() const;
};

// src: PC_PDB_2019 0x141058840
CombatInventoryItem::CATEGORY CombatMagicCasterTargetEffect::GetCategory() const
{
    const uint64_t value1 = *reinterpret_cast<const uint64_t*>(reinterpret_cast<const char*>(this) + 0x10);
    const float value41 = *reinterpret_cast<const float*>(value1 + 0x40);
    const float value91 = DAT_143721d58;
    if (value41 >= value91) {
        return CombatInventoryItem::CATEGORY::TACTICAL;
    } else {
        if (value41 != _mm_cvtss_f32(_mm_setzero_ps())) {
            return CombatInventoryItem::CATEGORY::SUPPORT;
        } else {
            return CombatInventoryItem::CATEGORY::TACTICAL;
        }
    }
}
} // namespace f4m_141058840
