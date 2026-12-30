// Scaleform::GFx::AvmSpriteBase
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// slotN(): keeps the place of a virtual function whose declaration cannot be written yet (see the comment above it). Never call it.
#pragma once
#include "f4_common.h"
#include "Scaleform_GFx_AvmDisplayObjContainerBase.h"

namespace Scaleform {
namespace GFx {
class Sprite;
}
}

namespace Scaleform {
namespace GFx {
class AvmSpriteBase : public Scaleform::GFx::AvmDisplayObjContainerBase
{
public:
    // Scaleform::GFx::DisplayObjectBase * AddDisplayObject(const Scaleform::GFx::CharPosInfo &, const Scaleform::GFx::ASString &, const Scaleform::ArrayLH<Scaleform::GFx::SwfEvent *,260,Scaleform::ArrayDefaultPolicy> *, const void *, unsigned int, unsigned long, Scaleform::GFx::CharacterCreateInfo *, Scaleform::GFx::InteractiveObject *) = 0
    virtual void slot23() = 0;   // slot 23
    virtual void AdvanceFrame(bool, float) = 0;   // slot 24
    virtual void ExecuteFrame0Events() = 0;   // slot 25
    virtual void ExecuteFrameTags(unsigned int) = 0;   // slot 26
    virtual void ExecuteInitActionFrameTags(unsigned int) = 0;   // slot 27
    virtual void ForceShutdown() = 0;   // slot 28
    virtual int GetLevel() const;   // slot 29
    virtual bool IsLevelMovie() const = 0;   // slot 30
    virtual bool MustBeInPlaylist() const;   // slot 31
    virtual void SetHitAreaNotify(Sprite* phitArea);   // slot 32
    virtual bool CheckCandidateListLevel(int) const;   // slot 33
};
}
}
