#include "f4_common.h"

class EffectSetting;
class MagicTarget;

namespace BSContainer {
enum ForEachResult { Stop, Continue, SkipChildren };
}

namespace EffectArchetypes {
enum ArchetypeID { LIGHT = 0xc };
}

class EffectSetting
{
public:
    uint8_t pad00[0xd0];
    EffectArchetypes::ArchetypeID eArchetype;   // D0 (data.eArchetype)
};

class ActiveEffect
{
public:
    virtual ~ActiveEffect();

    EffectSetting* QEffectSetting() const;
    float GetMagnitude() const;
    bool IsFlagSet(uint32_t auiFlag) const { return (uiFlags & auiFlag) != 0; }

    enum ActiveEffectFlags { DONE = 0x40000 };

    uint8_t pad08[0x7c];
    uint32_t uiFlags;   // 84
};

template <class T>
class BSTSmartPointer
{
public:
    T* operator->() const { return pPtr; }

    T* pPtr;   // 00
};

class LightEffect : public ActiveEffect
{
public:
    // Keeps the brightest light effect of a target and switches the others off.
    class AttachBestLightVisitor
    {
    public:
        BSContainer::ForEachResult operator()(const BSTSmartPointer<ActiveEffect>& arspEffect);

        MagicTarget* pTarget;        // 00
        LightEffect* pBestThusFar;   // 08
    };

    void DetachLight();
};

// src: PC_PDB_2019 0x140c61aa0
BSContainer::ForEachResult LightEffect::AttachBestLightVisitor::operator()(const BSTSmartPointer<ActiveEffect>& arspEffect)
{
    if (arspEffect.pPtr && arspEffect->QEffectSetting()->eArchetype == EffectArchetypes::LIGHT && !arspEffect->IsFlagSet(ActiveEffect::DONE)) {
        LightEffect* plightEffect = dynamic_cast<LightEffect*>(arspEffect.pPtr);
        if (pBestThusFar && pBestThusFar->GetMagnitude() >= plightEffect->GetMagnitude()) {
            plightEffect->DetachLight();
            return BSContainer::Continue;
        }
        if (pBestThusFar) {
            pBestThusFar->DetachLight();
        }
        pBestThusFar = plightEffect;
    }
    return BSContainer::Continue;
}
