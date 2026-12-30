// src/f4staging/f4blk_140c80000_b_f2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include <math.h>

// @f4 0x140c8b680
namespace f4m_140c8b680 {
// addr: 0x140c8b680
// src: PC_PDB_2019 0x140c8b680
// ValueModifierEffect::GetCustomSkillUseMagnitudeMultiplier

class ActorValueInfo;

class ActiveEffect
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

    // ActiveEffect::GetMagnitude
    float GetMagnitude() const;

    char pad08[0x90];
};

class ValueModifierEffect : public ActiveEffect
{
public:
    const ActorValueInfo *pWhichActorValue;
    float fLastAVDelta;

protected:
    virtual float GetCustomSkillUseMagnitudeMultiplier(float afSecondsElapsed) const; // slot 26

public:
    virtual void v27();
    virtual void v28();
    virtual bool ShouldModifyOnUpdate() const; // slot 29
};

static inline float ClampF(float v, float lo, float hi)
{
    if (v > hi)
        return hi;
    if (v >= lo)
        return v;
    return lo;
}

// src: PC_PDB_2019 0x140c8b680
float ValueModifierEffect::GetCustomSkillUseMagnitudeMultiplier(float afSecondsElapsed) const
{
    float result = 0.0f;
    if (fLastAVDelta != 0.0f)
    {
        float fmagnitudeBasis = GetMagnitude();
        if (ShouldModifyOnUpdate())
            fmagnitudeBasis *= afSecondsElapsed;

        if (fmagnitudeBasis != 0.0f)
            result = ClampF(fabsf(fLastAVDelta / fmagnitudeBasis), 0.0f, 1.0f);
        else
            result = 1.0f;
    }
    return result;
}
}   // namespace f4m_140c8b680
