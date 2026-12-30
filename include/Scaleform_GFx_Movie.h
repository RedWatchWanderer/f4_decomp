// Scaleform::GFx::Movie
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: further base classes.
// Scaleform::GFx::Movie derives from Scaleform::RefCountBase<Scaleform::GFx::Movie,327>, which is not written as a base here; its virtual functions are listed in the class.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"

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
class Movie
{
public:
    enum AlignType : int;
    enum HitTestType : int;
    enum ScaleModeType : int;
    enum SetArrayType : int;
    enum SetVarType : int;

    virtual ~Movie();   // slot 0
    virtual Scaleform::GFx::MovieDef* GetMovieDef() const = 0;   // slot 1
    virtual unsigned int GetCurrentFrame() const = 0;   // slot 2
    virtual bool HasLooped() const = 0;   // slot 3
    virtual void GotoFrame(unsigned int) = 0;   // slot 4
    virtual bool GotoLabeledFrame(const char*, int) = 0;   // slot 5
    virtual void SetPlayState(Scaleform::GFx::PlayState) = 0;   // slot 6
    virtual Scaleform::GFx::PlayState GetPlayState() const = 0;   // slot 7
    virtual bool IsValid() = 0;   // slot 8
    virtual void SetVisible(bool) = 0;   // slot 9
    virtual bool GetVisible() const = 0;   // slot 10
    virtual unsigned __int64 GetASTimerMs() const = 0;   // slot 11
    virtual void SetViewport(const Scaleform::GFx::Viewport&) = 0;   // slot 12
    virtual void GetViewport(Scaleform::GFx::Viewport*) const = 0;   // slot 13
    virtual void SetViewScaleMode(Scaleform::GFx::Movie::ScaleModeType) = 0;   // slot 14
    virtual Scaleform::GFx::Movie::ScaleModeType GetViewScaleMode() const = 0;   // slot 15
    virtual void SetViewAlignment(Scaleform::GFx::Movie::AlignType) = 0;   // slot 16
    virtual Scaleform::GFx::Movie::AlignType GetViewAlignment() const = 0;   // slot 17
    virtual Scaleform::Render::Rect<float> GetVisibleFrameRect() const = 0;   // slot 18
    virtual Scaleform::Render::Rect<float> GetSafeRect() const = 0;   // slot 19
    virtual void SetSafeRect(const Scaleform::Render::Rect<float>&) = 0;   // slot 20
    virtual void SetEdgeAAMode(Scaleform::Render::EdgeAAMode) = 0;   // slot 21
    virtual Scaleform::Render::EdgeAAMode GetEdgeAAMode() const = 0;   // slot 22
    virtual void Restart(bool) = 0;   // slot 23
    virtual float Advance(float, unsigned int, bool) = 0;   // slot 24
    virtual void Capture(bool) = 0;   // slot 25
    virtual const Scaleform::Render::ContextImpl::DisplayHandle<Scaleform::Render::TreeRoot>& GetDisplayHandle() const = 0;   // slot 26
    virtual void SetCaptureThread(void*) = 0;   // slot 27
    virtual void ShutdownRendering(bool) = 0;   // slot 28
    virtual bool IsShutdownRenderingComplete() const = 0;   // slot 29
    virtual void SetPause(bool) = 0;   // slot 30
    virtual bool IsPaused() const = 0;   // slot 31
    virtual void SetBackgroundColor(const Scaleform::Render::Color) = 0;   // slot 32
    virtual void SetBackgroundAlpha(float) = 0;   // slot 33
    virtual float GetBackgroundAlpha() const = 0;   // slot 34
    virtual unsigned int HandleEvent(const Scaleform::GFx::Event&) = 0;   // slot 35
    virtual void GetMouseState(unsigned int, float*, float*, unsigned int*) = 0;   // slot 36
    virtual void NotifyMouseState(float, float, unsigned int, unsigned int) = 0;   // slot 37
    virtual bool HitTest(float, float, Scaleform::GFx::Movie::HitTestType, unsigned int) = 0;   // slot 38
    virtual void* GetUserData() const = 0;   // slot 39
    virtual void SetUserData(void*) = 0;   // slot 40
    virtual bool IsMovieFocused() const = 0;   // slot 41
    virtual bool GetDirtyFlag(bool) = 0;   // slot 42
    virtual void SetMouseCursorCount(unsigned int) = 0;   // slot 43
    virtual unsigned int GetMouseCursorCount() const = 0;   // slot 44
    virtual void SetControllerCount(unsigned int) = 0;   // slot 45
    virtual unsigned int GetControllerCount() const = 0;   // slot 46
    virtual void GetStats(Scaleform::StatBag*, bool) = 0;   // slot 47
    virtual Scaleform::MemoryHeap* GetHeap() const = 0;   // slot 48
    virtual void ForceCollectGarbage(unsigned int) = 0;   // slot 49
    virtual void SuspendGC(bool) = 0;   // slot 50
    virtual void ScheduleGC(unsigned int) = 0;   // slot 51
    virtual void PrintObjectsReport(unsigned long, Scaleform::Log*, const char*, Scaleform::Ptr<Scaleform::AmpMovieObjectDesc>*, Scaleform::MemoryHeap*) = 0;   // slot 52
    virtual Scaleform::Render::Point<float> TranslateToScreen(const Scaleform::Render::Point<float>&, Scaleform::Render::Matrix2x4<float>*) = 0;   // slot 54
    virtual Scaleform::Render::Rect<float> TranslateToScreen(const Scaleform::Render::Rect<float>&, Scaleform::Render::Matrix2x4<float>*) = 0;   // slot 53
    virtual bool TranslateLocalToScreen(const char*, const Scaleform::Render::Point<float>&, Scaleform::Render::Point<float>*, Scaleform::Render::Matrix2x4<float>*) = 0;   // slot 55
    virtual bool SetControllerFocusGroup(unsigned int, unsigned int) = 0;   // slot 56
    virtual unsigned int GetControllerFocusGroup(unsigned int) const = 0;   // slot 57
    virtual void ResetInputFocus(unsigned int) = 0;   // slot 58
    virtual bool IsExitRequested() const = 0;   // slot 59
    virtual void GetViewMatrix3D(Scaleform::Render::Matrix3x4<float>*) = 0;   // slot 60
    virtual void SetViewMatrix3D(const Scaleform::Render::Matrix3x4<float>&) = 0;   // slot 61
    virtual void GetProjectionMatrix3D(Scaleform::Render::Matrix4x4<float>*) = 0;   // slot 62
    virtual void SetProjectionMatrix3D(const Scaleform::Render::Matrix4x4<float>&) = 0;   // slot 63
    virtual void SetStageAutoOrients(bool) = 0;   // slot 64
    virtual void ForceUpdateImages() = 0;   // slot 65
    virtual void MakeAreaVisible(const Scaleform::Render::Rect<float>&, const Scaleform::Render::Rect<float>&, unsigned long) = 0;   // slot 66
    virtual void RestoreViewport() = 0;   // slot 67

private:
    char pad08[0x18];
};
}
}
