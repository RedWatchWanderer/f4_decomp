// src/f4staging/f4blk_1404b0000_d_f2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"


// @f4 0x1404bd8e0
namespace f4m_1404bd8e0 {
extern float DAT_142c48d60;   // 1.0f
extern float DAT_142c5442c;   // 0.1f

class BGSSoundCategory
{
public:
    virtual ~BGSSoundCategory();
    void SetMinFrequencyMult(float afMultiplier);

    char pad08[0x54];
    float fMinFrequencyMult;   // 0x5C
};

// src: PC_PDB_2019 0x1404bd8e0
void BGSSoundCategory::SetMinFrequencyMult(float afMultiplier)
{
    if (afMultiplier > DAT_142c48d60)
    {
        fMinFrequencyMult = DAT_142c48d60;
        return;
    }
    if (afMultiplier < DAT_142c5442c)
    {
        fMinFrequencyMult = DAT_142c5442c;
        return;
    }
    fMinFrequencyMult = afMultiplier;
}
}   // namespace f4m_1404bd8e0
