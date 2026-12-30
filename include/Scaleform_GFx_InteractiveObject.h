// Scaleform::GFx::InteractiveObject
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// slotN(): keeps the place of a virtual function whose declaration cannot be written yet (see the comment above it). Never call it.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "Scaleform_GFx_DisplayObject.h"

namespace Scaleform {
template <class T>
class Ptr;
class String;
}

namespace Scaleform {
namespace GFx {
class DisplayObjectBase;
class EventId;
class MovieImpl;
enum FocusMovedType : int;
enum PlayState : int;
}
}

namespace Scaleform {
namespace Render {
template <class T>
class Rect;
class TreeNode;
}
}

namespace Scaleform {
namespace Render {
namespace ContextImpl {
class Context;
}
}
}

namespace Scaleform {
namespace GFx {
class InteractiveObject : public Scaleform::GFx::DisplayObject
{
public:
    struct FillTabableParams;
    enum FocusEventType : int;

    virtual bool IsFocusAllowed(Scaleform::GFx::MovieImpl*, unsigned int) const;   // slot 86
    virtual bool IsFocusAllowed(Scaleform::GFx::MovieImpl*, unsigned int);   // slot 85
    virtual bool IsTabable() const;   // slot 87
    virtual bool IsFocusRectEnabled() const;   // slot 88
    virtual bool IsFocusEnabled(Scaleform::GFx::FocusMovedType) const;   // slot 89
    virtual void OnFocus(Scaleform::GFx::InteractiveObject::FocusEventType, Scaleform::GFx::InteractiveObject*, unsigned int, Scaleform::GFx::FocusMovedType);   // slot 90
    virtual void OnGettingKeyboardFocus(unsigned int, Scaleform::GFx::FocusMovedType);   // slot 91
    virtual bool OnLosingKeyboardFocus(Scaleform::GFx::InteractiveObject*, unsigned int, Scaleform::GFx::FocusMovedType);   // slot 92
    virtual Scaleform::Render::Rect<float> GetFocusRect() const;   // slot 93
    virtual void CloneInternalData(const Scaleform::GFx::InteractiveObject*);   // slot 94
    virtual void SetPause(bool);   // slot 95
    virtual bool OnKeyEvent(const Scaleform::GFx::EventId&, int*);   // slot 96
    virtual bool OnCharEvent(unsigned long, unsigned int);   // slot 97
    virtual bool OnMouseWheelEvent(int);   // slot 98
    virtual void PropagateMouseEvent(const Scaleform::GFx::EventId&);   // slot 99
    virtual bool OnMouseEvent(const Scaleform::GFx::EventId&);   // slot 100
    virtual void PropagateKeyEvent(const Scaleform::GFx::EventId&, int*);   // slot 101
    // void SetDisplayCallback(void (*)(void *), void *)
    virtual void slot102();   // slot 102
    virtual int CheckAdvanceStatus(bool);   // slot 103
    virtual void PropagateNoAdvanceGlobalFlag();   // slot 104
    virtual void PropagateNoAdvanceLocalFlag();   // slot 105
    virtual void PropagateFocusGroupMask(unsigned int);   // slot 106
    virtual unsigned int GetCurrentFrame() const;   // slot 107
    virtual bool GetLabeledFrame(const char*, unsigned int*, bool);   // slot 108
    virtual const Scaleform::String* GetFrameLabel(unsigned int, unsigned int*);   // slot 109
    virtual void GotoFrame(unsigned int);   // slot 110
    virtual unsigned int GetLoadingFrame() const;   // slot 111
    virtual void ExecuteFrame0Events();   // slot 112
    virtual bool HasLooped() const;   // slot 113
    virtual void SetPlayState(Scaleform::GFx::PlayState);   // slot 114
    virtual Scaleform::GFx::PlayState GetPlayState() const;   // slot 115
    virtual unsigned int GetCursorType() const;   // slot 116
    virtual void RemoveDisplayObject(Scaleform::GFx::DisplayObjectBase*);   // slot 117
protected:
    virtual Scaleform::Ptr<Scaleform::Render::TreeNode> CreateRenderNode(Scaleform::Render::ContextImpl::Context&) const;   // slot 1

public:
    bool IsAVM2() const;
    bool IsAdvanceDisabled() const;
    bool IsEnabledFlagSet() const;
    bool IsMarkedToRemoveFromOptimizedPlayList() const;
    bool IsMouseDisabledFlagSet() const;
    bool IsUseHandCursorFlagTrue() const;

    Scaleform::GFx::InteractiveObject* pPlayNext;   // 0x90
    Scaleform::GFx::InteractiveObject* pPlayPrev;   // 0x98
    char padA0[0x8];
    Scaleform::GFx::InteractiveObject* pPlayPrevOpt;   // 0xA8
    char padB0[0x8];
protected:
    unsigned long Flags;   // 0xB8
    short TabIndex;   // 0xBC
    unsigned short FocusGroupMask;   // 0xBE
    unsigned char RollOverCnt;   // 0xC0
    char padC1[0xf];
public:
    void* DisplayCallbackUserPtr;   // 0xD0
};
}
}
