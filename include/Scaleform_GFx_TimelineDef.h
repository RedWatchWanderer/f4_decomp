// Scaleform::GFx::TimelineDef
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): a virtual function whose types are not declared here; the comment above gives its declaration.
#pragma once
#include "f4_common.h"
#include "Scaleform_GFx_CharacterDef.h"

namespace Scaleform {
class String;
}

namespace Scaleform {
namespace GFx {
class TimelineDef : public Scaleform::GFx::CharacterDef
{
public:
    virtual unsigned int GetFrameCount() const = 0;   // slot 10
    // const Scaleform::GFx::TimelineDef::Frame GetPlaylist(int) const = 0
    virtual void slot11() const = 0;   // slot 11
    // bool GetInitActions(Scaleform::GFx::TimelineDef::Frame *, int) const = 0
    virtual void slot12() const = 0;   // slot 12
    virtual bool GetLabeledFrame(const char*, unsigned int*, bool) const = 0;   // slot 13
    virtual const Scaleform::String* GetFrameLabel(unsigned int, unsigned int*) const = 0;   // slot 14
    // Scaleform::Array<Scaleform::String,2,Scaleform::ArrayDefaultPolicy> * GetFrameLabels(unsigned int, Scaleform::Array<Scaleform::String,2,Scaleform::ArrayDefaultPolicy> *) const = 0
    virtual void slot15() const = 0;   // slot 15
};
}
}
