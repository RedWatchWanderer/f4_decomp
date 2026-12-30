// Scaleform::GFx::MovieImpl
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "Scaleform_GFx_MouseState.h"
#include "Scaleform_GFx_Movie.h"
#include "Scaleform_GFx_Value.h"

namespace Scaleform {
class AmpMovieObjectDesc;
class Log;
class MemoryHeap;
template <class T>
class Ptr;
class StatBag;
}

namespace Scaleform {
namespace GFx {
class Event;
class ExternalLibPtr;
class IMECandidateListStyle;
class InteractiveObject;
class LoadQueueEntry;
class LoadQueueEntryMT;
class MovieDef;
class Viewport;
enum PlayState : int;
}
}

namespace Scaleform {
namespace Render {
class Color;
template <class T>
class Matrix2x4;
template <class T>
class Matrix3x4;
template <class T>
class Matrix4x4;
template <class T>
class Point;
template <class T>
class Rect;
class ThreadCommandQueue;
class TreeRoot;
enum EdgeAAMode : int;
}
}

namespace Scaleform {
namespace Render {
namespace ContextImpl {
template <class T>
class DisplayHandle;
}
}
}

namespace Scaleform {
namespace GFx {
class MovieImpl : public Scaleform::GFx::Movie
{
public:
    struct ReturnValueHolder;
    enum MultitouchInputMode : int;

    virtual void SetVerboseAction(bool);   // slot 68
    virtual void SetActionErrorsSuppress(bool);   // slot 69
    virtual bool AcceptAnimMovesWith3D() const;   // slot 70
    virtual Scaleform::GFx::MovieDef* GetMovieDef() const;   // slot 1
    virtual unsigned int GetCurrentFrame() const;   // slot 2
    virtual bool HasLooped() const;   // slot 3
    virtual void GotoFrame(unsigned int);   // slot 4
    virtual bool GotoLabeledFrame(const char*, int);   // slot 5
    virtual void SetPlayState(Scaleform::GFx::PlayState);   // slot 6
    virtual Scaleform::GFx::PlayState GetPlayState() const;   // slot 7
    virtual bool IsValid();   // slot 8
    virtual void SetVisible(bool);   // slot 9
    virtual bool GetVisible() const;   // slot 10
    virtual unsigned __int64 GetASTimerMs() const;   // slot 11
    virtual void SetViewport(const Scaleform::GFx::Viewport&);   // slot 12
    virtual void GetViewport(Scaleform::GFx::Viewport*) const;   // slot 13
    virtual void SetViewScaleMode(Scaleform::GFx::Movie::ScaleModeType);   // slot 14
    virtual Scaleform::GFx::Movie::ScaleModeType GetViewScaleMode() const;   // slot 15
    virtual void SetViewAlignment(Scaleform::GFx::Movie::AlignType);   // slot 16
    virtual Scaleform::GFx::Movie::AlignType GetViewAlignment() const;   // slot 17
    virtual Scaleform::Render::Rect<float> GetVisibleFrameRect() const;   // slot 18
    virtual Scaleform::Render::Rect<float> GetSafeRect() const;   // slot 19
    virtual void SetSafeRect(const Scaleform::Render::Rect<float>&);   // slot 20
    virtual void SetEdgeAAMode(Scaleform::Render::EdgeAAMode);   // slot 21
    virtual Scaleform::Render::EdgeAAMode GetEdgeAAMode() const;   // slot 22
    virtual void Restart(bool);   // slot 23
    virtual float Advance(float, unsigned int, bool);   // slot 24
    virtual void Capture(bool);   // slot 25
    virtual const Scaleform::Render::ContextImpl::DisplayHandle<Scaleform::Render::TreeRoot>& GetDisplayHandle() const;   // slot 26
    virtual void SetCaptureThread(void*);   // slot 27
    virtual void ShutdownRendering(bool);   // slot 28
    virtual bool IsShutdownRenderingComplete() const;   // slot 29
    virtual void SetPause(bool);   // slot 30
    virtual bool IsPaused() const;   // slot 31
    virtual void SetBackgroundColor(const Scaleform::Render::Color);   // slot 32
    virtual void SetBackgroundAlpha(float);   // slot 33
    virtual float GetBackgroundAlpha() const;   // slot 34
    virtual unsigned int HandleEvent(const Scaleform::GFx::Event&);   // slot 35
    virtual void GetMouseState(unsigned int, float*, float*, unsigned int*);   // slot 36
    virtual void NotifyMouseState(float, float, unsigned int, unsigned int);   // slot 37
    virtual bool HitTest(float, float, Scaleform::GFx::Movie::HitTestType, unsigned int);   // slot 38
    virtual void* GetUserData() const;   // slot 39
    virtual void SetUserData(void*);   // slot 40
    virtual bool IsMovieFocused() const;   // slot 41
    virtual bool GetDirtyFlag(bool);   // slot 42
    virtual void SetMouseCursorCount(unsigned int);   // slot 43
    virtual unsigned int GetMouseCursorCount() const;   // slot 44
    virtual void SetControllerCount(unsigned int);   // slot 45
    virtual unsigned int GetControllerCount() const;   // slot 46
    virtual void GetStats(Scaleform::StatBag*, bool);   // slot 47
    virtual Scaleform::MemoryHeap* GetHeap() const;   // slot 48
    virtual void ForceCollectGarbage(unsigned int);   // slot 49
    virtual void SuspendGC(bool);   // slot 50
    virtual void ScheduleGC(unsigned int);   // slot 51
    virtual void PrintObjectsReport(unsigned long, Scaleform::Log*, const char*, Scaleform::Ptr<Scaleform::AmpMovieObjectDesc>*, Scaleform::MemoryHeap*);   // slot 52
    virtual Scaleform::Render::Rect<float> TranslateToScreen(const Scaleform::Render::Rect<float>&, Scaleform::Render::Matrix2x4<float>*);   // slot 53
    virtual Scaleform::Render::Point<float> TranslateToScreen(const Scaleform::Render::Point<float>&, Scaleform::Render::Matrix2x4<float>*);   // slot 54
    virtual bool TranslateLocalToScreen(const char*, const Scaleform::Render::Point<float>&, Scaleform::Render::Point<float>*, Scaleform::Render::Matrix2x4<float>*);   // slot 55
    virtual bool SetControllerFocusGroup(unsigned int, unsigned int);   // slot 56
    virtual unsigned int GetControllerFocusGroup(unsigned int) const;   // slot 57
    virtual void ResetInputFocus(unsigned int);   // slot 58
    virtual bool IsExitRequested() const;   // slot 59
    virtual void GetViewMatrix3D(Scaleform::Render::Matrix3x4<float>*);   // slot 60
    virtual void SetViewMatrix3D(const Scaleform::Render::Matrix3x4<float>&);   // slot 61
    virtual void GetProjectionMatrix3D(Scaleform::Render::Matrix4x4<float>*);   // slot 62
    virtual void SetProjectionMatrix3D(const Scaleform::Render::Matrix4x4<float>&);   // slot 63
    virtual void SetStageAutoOrients(bool);   // slot 64
    virtual void ForceUpdateImages();   // slot 65
    virtual void MakeAreaVisible(const Scaleform::Render::Rect<float>&, const Scaleform::Render::Rect<float>&, unsigned long);   // slot 66
    virtual void RestoreViewport();   // slot 67

    MovieImpl::MultitouchInputMode GetMultitouchInputMode() const;
    bool IsMouseSupportEnabled() const;
    bool IsNoInvisibleAdvanceFlagSet() const;

    Scaleform::GFx::LoadQueueEntry* pLoadQueueHead;   // 0x20
    unsigned long LastLoadQueueEntryCnt;   // 0x28
    char pad2C[0xc];
    Scaleform::GFx::Value::ObjectInterface* pObjectInterface;   // 0x38
    Scaleform::MemoryHeap* pHeap;   // 0x40
    char pad48[0x8];
    Scaleform::GFx::InteractiveObject* pMainMovie;   // 0x50
    char pad58[0x7c];
    float PixelScale;   // 0xD4
    float ViewScaleX;   // 0xD8
    float ViewScaleY;   // 0xDC
    float ViewOffsetX;   // 0xE0
    float ViewOffsetY;   // 0xE4
    Scaleform::GFx::Movie::ScaleModeType ViewScaleMode;   // 0xE8
    Scaleform::GFx::Movie::AlignType ViewAlignment;   // 0xEC
    char padF0[0x158];
    Scaleform::GFx::ExternalLibPtr* pXMLObjectManager;   // 0x248
    unsigned __int64 TimeElapsed;   // 0x250
    float TimeRemainder;   // 0x258
    float FrameTime;   // 0x25C
    unsigned int ForceFrameCatchUp;   // 0x260
    char pad264[0x1f6c];
    Scaleform::GFx::MouseState mMouseState[1];   // 0x21D0
    unsigned int MouseCursorCount;   // 0x2220
    unsigned int ControllerCount;   // 0x2224
    void* UserData;   // 0x2228
    char pad2230[0x688];
protected:
    Scaleform::GFx::MovieImpl::ReturnValueHolder* pRetValHolder;   // 0x28B8
public:
    unsigned long InstanceNameCount;   // 0x28C0
    char pad28C4[0x54];
    unsigned __int64 StartTickMs;   // 0x2918
    unsigned __int64 PauseTickMs;   // 0x2920
    char pad2928[0x18];
    int LastIntervalTimerId;   // 0x2940
    char pad2944[0x60c];
    unsigned int FocusGroupsCnt;   // 0x2F50
    unsigned char FocusGroupIndexes[16];   // 0x2F54
    bool FocusRectChanged;   // 0x2F64
    char pad2F65[0x3];
    Scaleform::GFx::InteractiveObject* pPlayListHead;   // 0x2F68
    Scaleform::GFx::InteractiveObject* pPlayListOptHead;   // 0x2F70
    Scaleform::GFx::InteractiveObject* pUnloadListHead;   // 0x2F78
    unsigned long Flags;   // 0x2F80
    unsigned long Flags2;   // 0x2F84
    Scaleform::GFx::IMECandidateListStyle* pIMECandidateListStyle;   // 0x2F88
    Scaleform::GFx::LoadQueueEntryMT* pLoadQueueMTHead;   // 0x2F90
    char pad2F98[0x158];
private:
    char PreviouslyCaptured;   // 0x30F0
    char pad30F1[0xf];
    Scaleform::Render::ThreadCommandQueue* pRTCommandQueue;   // 0x3100
    char pad3108[0x8];
    Scaleform::GFx::MovieImpl::MultitouchInputMode MultitouchMode;   // 0x3110
    char pad3114[0x2c];
};
}
}
