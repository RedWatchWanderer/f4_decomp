// Scaleform::GFx::SpriteDef
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): a virtual function whose types are not declared here; the comment above gives its declaration.
#pragma once
#include "f4_common.h"
#include "Scaleform_GFx_TimelineIODef.h"

namespace Scaleform {
class String;
}

namespace Scaleform {
namespace GFx {
class LogState;
class MovieDataDef;
struct Scale9Grid;
}
}

namespace Scaleform {
namespace GFx {
class SpriteDef : public Scaleform::GFx::TimelineIODef
{
public:
    virtual float GetWidth() const;   // slot 18
    virtual float GetHeight() const;   // slot 19
    virtual float GetFrameRate() const;   // slot 20
    // Scaleform::Render::Rect<float> GetFrameRect(void) const
    virtual void slot21() const;   // slot 21
    virtual unsigned int GetLoadingFrame() const;   // slot 22
    virtual unsigned int GetSWFFlags() const;   // slot 23
    virtual unsigned int GetTagCount() const;   // slot 24
    virtual unsigned long GetFileBytes() const;   // slot 25
    virtual const char* GetFileURL() const;   // slot 26
    virtual unsigned int GetResourceTypeCode() const;   // slot 2
    // Scaleform::GFx::CharacterDef::CharacterDefType GetType(void) const
    virtual void slot4() const;   // slot 4
    virtual unsigned int GetFrameCount() const;   // slot 10
    // const Scaleform::GFx::TimelineDef::Frame GetPlaylist(int) const
    virtual void slot11() const;   // slot 11
    // bool GetInitActions(Scaleform::GFx::TimelineDef::Frame *, int) const
    virtual void slot12() const;   // slot 12
    virtual bool GetLabeledFrame(const char*, unsigned int*, bool) const;   // slot 13
    virtual const Scaleform::String* GetFrameLabel(unsigned int, unsigned int*) const;   // slot 14
    // Scaleform::Array<Scaleform::String,2,Scaleform::ArrayDefaultPolicy> * GetFrameLabels(unsigned int, Scaleform::Array<Scaleform::String,2,Scaleform::ArrayDefaultPolicy> *) const
    virtual void slot15() const;   // slot 15
    // void SetLoadingPlaylistFrame(const Scaleform::GFx::TimelineDef::Frame &, Scaleform::GFx::LogState *)
    virtual void slot16();   // slot 16
    virtual void AddFrameName(const Scaleform::String&, Scaleform::GFx::LogState*);   // slot 17

    bool HasFrame_up() const;

private:
    Scaleform::GFx::MovieDataDef* pMovieDef;   // 0x20
    char pad28[0x8];
    int FrameCount;   // 0x30
    int LoadingFrame;   // 0x34
    char pad38[0x18];
    Scaleform::GFx::Scale9Grid* pScale9Grid;   // 0x50
    unsigned char Flags;   // 0x58
    char pad59[0x7];
};
}
}
