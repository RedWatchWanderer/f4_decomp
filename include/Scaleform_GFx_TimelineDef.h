// Scaleform::GFx::TimelineDef
// Generated from PC_PDB_2019 for the functions of this class.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "Scaleform_GFx_CharacterDef.h"

namespace Scaleform {
template <class T, int U, class V>
class Array;
struct ArrayDefaultPolicy;
class String;
}

namespace Scaleform {
namespace GFx {
class TimelineDef : public Scaleform::GFx::CharacterDef
{
public:
    struct Frame;

    virtual unsigned int GetFrameCount() const = 0;   // slot 10
    virtual const Scaleform::GFx::TimelineDef::Frame GetPlaylist(int) const = 0;   // slot 11
    virtual bool GetInitActions(Scaleform::GFx::TimelineDef::Frame*, int) const = 0;   // slot 12
    virtual bool GetLabeledFrame(const char*, unsigned int*, bool) const = 0;   // slot 13
    virtual const Scaleform::String* GetFrameLabel(unsigned int, unsigned int*) const = 0;   // slot 14
    virtual Scaleform::Array<Scaleform::String,2,Scaleform::ArrayDefaultPolicy>* GetFrameLabels(unsigned int, Scaleform::Array<Scaleform::String,2,Scaleform::ArrayDefaultPolicy>*) const = 0;   // slot 15
};
}
}
